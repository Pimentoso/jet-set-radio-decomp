/* manual: runs a model's chunk list up to the end chunk (255): for each chunk the context at 8C330A48 gets its data and the vertex buffer slot it names (and the store queue is pointed there), the draw routine of the chunk's type (32 to 50) is called and its count added to *8C35CB20; *8C35CB24 gets the strip count, except for type 44 outside the 0x200 group. Returns the last chunk's type (an empty list returns a leftover register) */
int FUN_8c235168(int *);
int FUN_8c2351dc(int *);
int FUN_8c235294(int *);
int FUN_8c235308(int *);
int FUN_8c23537c(int *);
int FUN_8c2353f0(int *);
int FUN_8c235474(int *);
int FUN_8c235534(int *);
int FUN_8c235770(int *);
int FUN_8c23586c(int *);
int FUN_8c2355f4(int *);
int FUN_8c235668(int *, int);

#define CTX ((int *)0x8C330A48)

int FUN_8c236968(short *p, char *vbuf)
{
    int type;
    int add;
    int slot;
    int count;
    int len;
    int x;
    short *data;

    while ((x = *p++) != 255) {
        len = (unsigned short)*p++;
        type = x;
        slot = *p++;
        count = *p++;
        data = p;
        if (!(type & 0x8000)) {
            *(int *)0x8C35CB20 = 0;
            *(int *)0x8C35CB24 = 0;
        }
        slot <<= 4;
        CTX[5] = count;
        type &= ~0x8000;
        CTX[6] = (int)data;
        slot += (int)vbuf;
        CTX[7] = slot;
        CTX[8] = (slot & 0x03FFFFFF) | 0xE0000000;
        x = ((unsigned int)slot >> 24) & 0x1C;
        *(volatile int *)0xFF00003C = x;
        *(volatile int *)0xFF000038 = x;
        *(int *)0x8C32FE08 += count;
        add = 0;
        switch (type & 0xFF) {
        case 32:
            add = FUN_8c235168(CTX);
            break;
        case 33:
            add = FUN_8c2351dc(CTX);
            break;
        case 34:
            add = FUN_8c235294(CTX);
            break;
        case 35:
            add = FUN_8c23537c(CTX);
            break;
        case 36:
        case 37:
        case 38:
        case 39:
            add = FUN_8c235308(CTX);
            break;
        case 40:
            add = FUN_8c2353f0(CTX);
            break;
        case 41:
            add = FUN_8c235474(CTX);
            break;
        case 42:
            add = FUN_8c2355f4(CTX);
            type = 35;
            break;
        case 43:
        case 45:
        case 46:
        case 47:
            add = FUN_8c235534(CTX);
            break;
        case 44:
            add = FUN_8c235668(CTX, type);
            break;
        case 48:
            add = FUN_8c235770(CTX);
            break;
        case 49:
        case 50:
            add = FUN_8c23586c(CTX);
            break;
        }
        *(int *)0x8C35CB20 += add;
        if ((type & 0xFF00) == 0x200 || (type & 0xFF) != 44) {
            *(int *)0x8C35CB24 += count;
        }
        p = data + len * 2 - 2;
    }
    return type;
}
