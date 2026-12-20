/* bios.c: the Dreamcast boot ROM's system calls, as the game's library reaches them. The library calls through the
   vectors the ROM leaves in RAM (0x8C0000B0 system information, 0x8C0000B4 the ROM font, 0x8C0000B8 the flash memory,
   0x8C0000BC the GD-ROM, 0x8C0000E0 the system's own: disc check, exit to the menu), with the arguments in r4-r6 and
   the function number in r7: on the host, four int arguments. port_bios_install points each vector at an address
   no function uses, and the dispatch table sends a call there to these port_entry_ functions.

   The flash: 128 KB with the console's partitions; erased (0xFF) except the factory partition's region bytes, so the
   system configuration (syCfg) finds no record and takes its defaults. Writes go to the copy in memory.

   The GD-ROM: the game reads most files through the port's ADXF (files.c), not through the drive. Jet Set Radio also reads
   through the library's own file system (gdFs: the sound driver, the loading screen's picture), which goes to the drive:
   with GDI set to the disc's .gdi, the drive serves the disc's sectors (reads, the table of contents); without it,
   it answers as an idle drive with a GD-ROM in it and reads give nothing. Commands complete at once. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "port.h"

#define U32(a) (*(volatile uint32_t *)guest_addr(a))
#define PTR(a) ((void *)guest_addr(a))

static int bios_debug;

static void trace(const char *what, int r4, int r5, int r6, int r7)
{
    if (bios_debug)
        fprintf(stderr, "bios: %s(%#x, %#x, %#x, %d)\n", what, r4, r5, r6, r7);
}

/* --- system information (0x8C0000B0) ---------------------------------------------------------------------------------
   0: init (the ID block copied to 0x8C000068), 3: the ID block's address. The block: an 8-byte console ID, then the
   factory partition's 5 region bytes: area, ..., [3] the default language (syCfgGetDefaultLanguage reads it when the
   system settings hold none: '0' Japanese, '1' English), [4] the broadcast standard ('0' NTSC) */
#define SYSINFO 0x8C000068u

static void sysinfo_fill(void)
{
    static const unsigned char id[8] = {0x12, 0x34, 0x56, 0x78, 0x9A, 0xBC, 0xDE, 0xF0};
    memcpy(PTR(SYSINFO), id, 8);
    memcpy(PTR(SYSINFO + 8), "11010", 5);   /* area 1 (America), English, NTSC */
}

int32_t bios_sysinfo(int r4, int r5, int r6, int r7)
{
    trace("sysinfo", r4, r5, r6, r7);
    switch (r7) {
    case 0:
        sysinfo_fill();
        return 0;
    case 3:
        return (int32_t)SYSINFO;
    default:
        return 0;
    }
}

/* --- the ROM font (0x8C0000B4): 1 returns the font's address, 2 and 3 lock and unlock it ------------------------------ */
static uint32_t font_addr;

int32_t bios_font(int r4, int r5, int r6, int r7)
{
    trace("font", r4, r5, r6, r7);
    return r7 == 0 ? (int32_t)font_addr : 0;  /* no game code calls it */
}

/* --- the flash (0x8C0000B8): 0 info(partition, out[2] offset and size), 1 read(offset, buffer, size),
   2 write(offset, buffer, size), 3 erase(offset) ---------------------------------------------------------------------- */
#define FLASH_SIZE 0x20000
static unsigned char flash[FLASH_SIZE];
static const uint32_t flash_part[5][2] = {
    {0x1A000, 0x02000}, /* factory: the region bytes */
    {0x18000, 0x02000}, /* reserved */
    {0x1C000, 0x04000}, /* the system's settings (block records) */
    {0x10000, 0x08000}, /* the game's (block records) */
    {0x00000, 0x10000}, /* other */
};

static void flash_init(void)
{
    memset(flash, 0xFF, sizeof flash);
    memcpy(flash + 0x1A000, "11010", 5);
    memcpy(flash + 0x1A005, "Dreamcast  ", 11);
}

int32_t bios_flash(int r4, int r5, int r6, int r7)
{
    trace("flash", r4, r5, r6, r7);
    uint32_t off = (uint32_t)r4;
    switch (r7) {
    case 0:
        if (r4 < 0 || r4 > 4)
            return -1;
        U32((uint32_t)r5) = flash_part[r4][0];
        U32((uint32_t)r5 + 4) = flash_part[r4][1];
        return 0;
    case 1:
        if (off >= FLASH_SIZE || (uint32_t)r6 > FLASH_SIZE - off)
            return -1;
        memcpy(PTR(r5), flash + off, (size_t)r6);
        return r6;
    case 2:
        if (off >= FLASH_SIZE || (uint32_t)r6 > FLASH_SIZE - off)
            return -1;
        for (int i = 0; i < r6; i++) /* flash bits only clear on a write */
            flash[off + (uint32_t)i] &= ((unsigned char *)PTR(r5))[i];
        return r6;
    case 3:
        for (int p = 0; p < 5; p++)
            if (off >= flash_part[p][0] && off < flash_part[p][0] + flash_part[p][1]) {
                memset(flash + flash_part[p][0], 0xFF, flash_part[p][1]);
                return 0;
            }
        return -1;
    default:
        return -1;
    }
}

/* --- the GD-ROM (0x8C0000BC): 0 request a command (cmd, params) -> request id, 1 its status (id, out[4]),
   2 run the drive, 3 init, 4 the drive's status (out[2]), 5 the G1 DMA end, 6 request a DMA transfer,
   7 its check, 8 abort, 9 reset ------------------------------------------------------------------------------------

   The disc: the .gdi's tracks (number, first LBA, type 4 data or 0 audio, sector size, file, offset). A frame address
   (FAD) is the LBA plus 150; a data sector's 2048 bytes start 16 bytes into a 2352-byte raw sector. Tracks 1-2 are the
   single-density area (session 0), track 3 on the high-density area (session 1). */
#define GD_TRACKS 99
struct gd_track {
    int number, lba, type, size;
    long sectors;
    FILE *f;
};
static struct gd_track gd_track[GD_TRACKS];
static int gd_ntracks;
static int gd_next_id = 1;
static uint32_t gd_done_id, gd_done_bytes;       /* the last command's id and the bytes it read */

enum { GD_PIOREAD = 16, GD_DMAREAD = 17, GD_GETTOC2 = 19 };

static int gd_open(const char *gdi)
{
    FILE *g = fopen(gdi, "r");
    char dir[1024], line[1200], name[512];
    const char *slash = strrchr(gdi, '/');
    int n = 0;

    gd_ntracks = 0;
    if (!g)
        return 0;
    snprintf(dir, sizeof dir, "%.*s", slash ? (int)(slash - gdi) : 1, slash ? gdi : ".");
    if (!fgets(line, sizeof line, g) || sscanf(line, "%d", &n) != 1)
        n = 0;
    while (gd_ntracks < n && gd_ntracks < GD_TRACKS && fgets(line, sizeof line, g)) {
        struct gd_track *t = &gd_track[gd_ntracks];
        char path[1600];
        int pos = 0;
        if (sscanf(line, "%d %d %d %d %n", &t->number, &t->lba, &t->type, &t->size, &pos) != 4 || t->size <= 0)
            continue;
        /* GDI quotes filenames containing spaces. The offset follows the closing quote. */
        const char *start = line + pos;
        if (*start == '"') {
            const char *end = strchr(++start, '"');
            if (!end || end == start || (size_t)(end - start) >= sizeof name)
                continue;
            memcpy(name, start, end - start);
            name[end - start] = 0;
        } else if (sscanf(start, "%511s", name) != 1)
            continue;
        snprintf(path, sizeof path, "%s/%s", dir, name);
        t->f = fopen(path, "rb");
        if (!t->f) {
            fprintf(stderr, PORT_NAME ": the disc's track %s could not be opened\n", path);
            continue;
        }
        fseek(t->f, 0, SEEK_END);
        t->sectors = ftell(t->f) / t->size;
        gd_ntracks++;
    }
    fclose(g);
    return gd_ntracks;
}

/* count data sectors from fad into dst; 0 when a sector is on no data track */
static int gd_read(uint32_t fad, uint32_t count, void *dst)
{
    for (uint32_t i = 0; i < count; i++) {
        long lba = (long)fad + i - 150;
        const struct gd_track *t = 0;
        for (int k = 0; k < gd_ntracks; k++)
            if (gd_track[k].type == 4 && lba >= gd_track[k].lba && lba < gd_track[k].lba + gd_track[k].sectors)
                t = &gd_track[k];
        if (!t)
            return 0;
        long at = (lba - t->lba) * t->size + (t->size == 2352 ? 16 : 0);
        if (fseek(t->f, at, SEEK_SET) || fread((char *)dst + i * 2048, 1, 2048, t->f) != 2048)
            return 0;
    }
    return 1;
}

/* the table of contents of a session: entries 0-98 (ctrl << 28 | adr << 24 | FAD, 0xFFFFFFFF unused), 99 the first
   track (ctrl, adr, number << 16), 100 the last, 101 the lead-out's FAD */
static void gd_toc(int session, uint32_t *toc)
{
    int first = 0, last = 0;
    uint32_t end = 0;
    for (int i = 0; i < 102; i++)
        toc[i] = 0xFFFFFFFFu;
    for (int k = 0; k < gd_ntracks; k++) {
        const struct gd_track *t = &gd_track[k];
        uint32_t ctrl = t->type == 4 ? 4u : 0u;
        if ((t->lba >= 45000) != (session == 1))
            continue;
        toc[t->number - 1] = ctrl << 28 | 1u << 24 | (uint32_t)(t->lba + 150);
        if (!first)
            toc[99] = ctrl << 28 | 1u << 24 | (uint32_t)t->number << 16, first = t->number;
        toc[100] = ctrl << 28 | 1u << 24 | (uint32_t)t->number << 16, last = t->number;
        end = (uint32_t)(t->lba + 150 + t->sectors);
    }
    if (last)
        toc[101] = 1u << 24 | end;
}

int32_t bios_gd(int r4, int r5, int r6, int r7)
{
    trace("gd", r4, r5, r6, r7);
    switch (r7) {
    case 0: {                                     /* the command completes at once */
        const uint32_t *p = r5 ? (const uint32_t *)PTR(r5) : 0;
        int id = gd_next_id++;
        if (bios_debug)
            fprintf(stderr, "bios: gd command %d\n", r4);
        gd_done_id = (uint32_t)id, gd_done_bytes = 0;
        if ((r4 == GD_PIOREAD || r4 == GD_DMAREAD) && p && gd_ntracks) {
            if (gd_read(p[0], p[1], PTR(p[2])))
                gd_done_bytes = p[1] * 2048;
            else
                fprintf(stderr, PORT_NAME ": the drive: no data at FAD %u (%u sectors)\n", p[0], p[1]);
        } else if (r4 == GD_GETTOC2 && p && gd_ntracks)
            gd_toc((int)p[0], (uint32_t *)PTR(p[1]));
        return id;
    }
    case 1:                                       /* complete: status 2, no error, the bytes read */
        if (r5) {
            memset(PTR(r5), 0, 16);
            if ((uint32_t)r4 == gd_done_id)
                U32((uint32_t)r5 + 8) = gd_done_bytes;
        }
        return 2;
    case 4:                                       /* the drive: paused (1), a GD-ROM (0x80) */
        if (r4)
            U32((uint32_t)r4) = 1, U32((uint32_t)r4 + 4) = 0x80;
        return 0;
    case 7:
        if (r5)
            U32((uint32_t)r5) = 0;
        return 0;
    default:
        return 0;
    }
}

/* --- the system's own (0x8C0000E0): r4 1 exit to the console's menu, 2 the disc check, 0 the soft reset ----------------- */
int32_t bios_system(int r4, int r5, int r6, int r7)
{
    trace("system", r4, r5, r6, r7);
    if (r4 == 1 || r4 == -1 || r4 == 0) {
        fprintf(stderr, PORT_NAME ": the game left for the console's menu\n");
        exit(0);
    }
    return 0;
}

/* the vectors: each points at an address below the image, where the dispatch table finds the port_entry_ below */
#define V_SYSINFO 0x8C000F00u
#define V_FONT 0x8C000F10u
#define V_FLASH 0x8C000F20u
#define V_GD 0x8C000F30u
#define V_SYSTEM 0x8C000F40u

int32_t port_entry_8c000f00(int r4, int r5, int r6, int r7) { return bios_sysinfo(r4, r5, r6, r7); }
int32_t port_entry_8c000f10(int r4, int r5, int r6, int r7) { return bios_font(r4, r5, r6, r7); }
int32_t port_entry_8c000f20(int r4, int r5, int r6, int r7) { return bios_flash(r4, r5, r6, r7); }
int32_t port_entry_8c000f30(int r4, int r5, int r6, int r7) { return bios_gd(r4, r5, r6, r7); }
int32_t port_entry_8c000f40(int r4, int r5, int r6, int r7) { return bios_system(r4, r5, r6, r7); }

void port_bios_install(void)
{
    bios_debug = getenv("PORT_DEBUG_BIOS") != 0;
    if (getenv("GDI") && !gd_open(getenv("GDI")))
        fprintf(stderr, PORT_NAME ": GDI %s: no track could be opened; the drive reads nothing\n", getenv("GDI"));
    flash_init();
    sysinfo_fill();
    font_addr = 0x8C001000u;                      /* 0x8C001000-0x8C00C000: zeros stand for the ROM's font */
    U32(0x8C0000B0u) = V_SYSINFO;
    U32(0x8C0000B4u) = V_FONT;
    U32(0x8C0000B8u) = V_FLASH;
    U32(0x8C0000BCu) = V_GD;
    U32(0x8C0000E0u) = V_SYSTEM;
}
