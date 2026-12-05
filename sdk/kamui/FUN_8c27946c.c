/* manual: binds the texture of mesh n of the model (record of 12 bytes at *o: header, flags, texture word): finds or
   makes the 68-byte cache entry for it, loads or reloads the image as the flags ask, and keeps the use count and the
   error of the entry. 1, or -1 when the load failed */
typedef struct { int fmt; unsigned short w; unsigned short h; } Info;
void FUN_8c27fb94(char **, void *, int, int, int);
void FUN_8c27c9f2(char *);
int tex_read_header(Info *, int *, int);
int tex_cache_find_gbix(int, int, int);
int njSearchTexList3(int, int, int, int);
int FUN_8c27fa02(int);
int FUN_8c2800d4(int *, void *);
int FUN_8c280128(int *, void *);
void FUN_8c27fe1c(int, int, int);
void FUN_8c27fefe(int);
char *FUN_8c27ff24(int);
void FUN_8c27a488(void *, void *, int);

#define LIST (*(int *)0x8C2AF1B0)
#define COUNT (*(int *)0x8C2AF1B4)
#define NEXT (*(int *)0x8C2AF1C0)
#define H64(p) (*(unsigned short *)((char *)(p) + 64))
#define H66(p) (*(short *)((char *)(p) + 66))
#define FLAGS(p) (*(int *)((char *)(p) + 16))
#define HEADER() \
    p = tex_read_header(&info, work, t[0]); \
    if (p != 0) { \
        t[0] = p; \
        t[4] = info.w; \
        t[5] = info.h; \
        t[1] = info.fmt << 16; \
    }

int tex_load_entry_memory(int *o, int n)
{
    /* kept between calls: the shared-texture path (flag 0x10000) never sets it and the original reads the stack
       slot the previous call left, the previous mesh's id */
    static int id;
    int slot;
    int work[2];
    Info info;
    int *rec;
    int *t;
    char **bound;
    char *e;
    char *x;
    int tex;
    int p;
    int r;
    int err;
    int kind;
    int load;

    rec = (int *)(*o + n * 12);
    bound = (char **)(rec + 2);
    if ((rec[1] & 0x10000) && (unsigned int)n > 0) {
        e = (char *)((int *)(*o + (n - 1) * 12))[2];
        tex = (unsigned int)(rec[2] & 0xFC000000) >> 26;
        if (FLAGS(e) & 1) {
            FUN_8c27fb94(bound, e + 20, id, 3, tex);
        } else {
            FUN_8c27fb94(bound, e + 20, id, 2, tex);
        }
        H66(*bound) = 0;
        FUN_8c27c9f2(*bound);
        return 1;
    }
    tex = -1;
    if (rec[1] & 0x800000) {
        id = rec[2];
        t = (int *)rec[0];
        HEADER();
        slot = tex_cache_find_gbix(LIST, COUNT, id);
        if (slot >= 0) {
            kind = 1;
        } else {
            kind = 2;
        }
        load = 0;
    } else {
        rec = (int *)(*o + n * 12);
        if (rec[1] & 0x1000000) {
            id = rec[2] & 0x3FFFFFF;
            tex = (unsigned int)(((int *)bound)[0] & 0xFC000000) >> 26;
            slot = tex_cache_find_gbix(LIST, COUNT, id);
            t = (int *)((int *)bound)[-2];
            HEADER();
            if (slot < 0) {
                kind = 2;
            } else {
                r = njSearchTexList3(LIST, COUNT, id, tex);
                if (r >= 0) {
                    kind = 1;
                } else {
                    kind = 0;
                }
            }
            load = 1;
        } else {
            t = (int *)((int *)bound)[-2];
            /* this path has the header reader write the global index into id */
            p = tex_read_header(&info, &id, t[0]);
            if (p != 0) {
                t[0] = p;
                t[4] = info.w;
                t[5] = info.h;
                t[1] = info.fmt << 16;
            }
            if (id == -1) {
                for (;;) {
                    slot = tex_cache_find_gbix(LIST, COUNT, NEXT);
                    if (slot == -1) {
                        break;
                    }
                    NEXT = NEXT - 1;
                }
                id = NEXT;
                load = FUN_8c27fa02(info.fmt & 0xFF00);
                if (load == 1) {
                    tex = (unsigned int)(((int *)bound)[0] & 0xFC000000) >> 26;
                }
                kind = 2;
            } else {
                load = FUN_8c27fa02(info.fmt & 0xFF00);
                slot = tex_cache_find_gbix(LIST, COUNT, id);
                if (load == 1) {
                    tex = (unsigned int)(((int *)bound)[0] & 0xFC000000) >> 26;
                    if (slot < 0) {
                        kind = 2;
                    } else {
                        r = njSearchTexList3(LIST, COUNT, id, tex);
                        if (r >= 0) {
                            kind = 1;
                        } else {
                            kind = 0;
                        }
                    }
                } else if (id == -1) {
                    FUN_8c27fb94(bound, t, id, 0, -1);
                    H66(*bound) = 9;
                    H64(*bound) = 0;
                    *(int *)0x8C32FFA4 = 9;
                    return -1;
                } else if (slot >= 0) {
                    kind = 1;
                } else {
                    kind = 2;
                }
            }
        }
    }
    rec = (int *)((int *)bound - 2);
    e = (char *)(LIST + slot * 68);
    switch (kind) {
    case 0:
        if (FLAGS(e) & 2) {
            switch (rec[1] & 0xA0000000) {
            case 0:
                FUN_8c27fb94(bound, e + 20, id, FLAGS(e), tex);
                goto reuse;
            case 0x80000000:
                if (!(FLAGS(e) & 1)) {
                    slot = FUN_8c2800d4(rec, e + 20);
                    if (slot < 0) {
                        FUN_8c27fb94(bound, e + 20, id, 2, tex);
                        H64(*bound) = H64(e);
                        H66(*bound) = -slot;
                        FLAGS(*bound) &= ~8;
                        goto failed;
                    }
                    FUN_8c27fb94(bound, e + 20, id, 2, tex);
                    H64(*bound) = H64(e);
                    H66(*bound) = 0;
                    FLAGS(*bound) &= ~8;
                    FUN_8c27fe1c(id, 1, ((int *)e)[5]);
                    return 1;
                }
                FUN_8c27fb94(bound, e + 20, id, 3, tex);
                H64(*bound) = H64(e);
                H66(*bound) = 0;
                return 1;
            case 0x20000000:
                if (!(FLAGS(e) & 1)) {
                    err = FUN_8c2800d4(rec, e + 20);
                    if (err < 0) {
                        FUN_8c27fb94(bound, e + 20, id, 2, tex);
                        H64(*bound) = H64(e);
                        goto errored;
                    }
                    FUN_8c27fb94(bound, e + 20, id, 2, tex);
                    H64(*bound) = H64(e);
                    H66(*bound) = 0;
                    FUN_8c27fe1c(id, 3, ((int *)e)[5]);
                    return 1;
                }
                FUN_8c27fb94(bound, e + 20, id, 3, tex);
            reuse:
                H64(*bound) = H64(e);
                H66(*bound) = 0;
                FUN_8c27fefe(id);
                return 1;
            }
        } else {
            switch (rec[1] & 0xA0000000) {
            case 0:
            case 0x20000000:
                err = FUN_8c280128(rec, e + 20);
                if (err < 0) {
                    FUN_8c27fb94(bound, e + 20, id, 1, tex);
                    goto errored;
                }
                FUN_8c27fb94(bound, e + 20, id, 1, tex);
                H66(*bound) = 0;
                goto queue;
            case 0x80000000:
                FUN_8c27fb94(bound, e + 20, id, 1, tex);
                H66(*bound) = 0;
                return 1;
            }
        }
        return 1;
    case 1:
        rec[2] = (int)e;
        switch (rec[1] & 0xA0000000) {
        case 0:
            if (FLAGS(e) & 2) {
                if (load != 0) {
                    FUN_8c27fefe(id);
                    return 1;
                }
                goto used;
            }
            r = FUN_8c280128(rec, e + 20);
            if (r < 0) {
                goto bad;
            }
            H66(e) = 0;
            if (load == 0) {
                goto first;
            }
            goto queue;
        case 0x80000000:
            if (FLAGS(e) & 1) {
                return 1;
            }
            r = FUN_8c2800d4(rec, e + 20);
            if (r < 0) {
                goto bad;
            }
            H66(e) = 0;
            if (load == 0) {
                FLAGS(e) |= 1;
                return 1;
            }
            FUN_8c27fe1c(id, 1, ((int *)e)[5]);
            return 1;
        case 0x20000000:
            if (FLAGS(e) & 2) {
                if (!(FLAGS(e) & 1)) {
                    r = FUN_8c2800d4(rec, e + 20);
                    if (r < 0) {
                        goto bad;
                    }
                    H66(e) = 0;
                    if (load == 0) {
                        FLAGS(e) |= 1;
                        goto used;
                    }
                    FUN_8c27fe1c(id, 3, ((int *)e)[5]);
                    return 1;
                }
                if (load == 0) {
                    goto used;
                }
                FUN_8c27fefe(id);
                return 1;
            }
            r = FUN_8c280128(rec, e + 20);
            if (r < 0) {
                goto bad;
            }
            H66(e) = 0;
            if (load == 0) {
                goto first;
            }
            goto queue;
        }
        return 1;
    case 2:
        x = FUN_8c27ff24(id);
        FUN_8c27a488(x, t, 44);
        switch (rec[1] & 0xA0000000) {
        case 0:
            err = FUN_8c280128(rec, x);
            if (err < 0) {
                goto none;
            }
            FUN_8c27fb94(bound, x, id, 2, tex);
            H66(*bound) = 0;
            if (load != 0) {
                FLAGS(*bound) |= 8;
            }
            return 1;
        case 0x80000000:
            err = FUN_8c2800d4(rec, x);
            if (err < 0) {
                goto none;
            }
            FUN_8c27fb94(bound, x, id, 1, tex);
            H66(*bound) = 0;
            return 1;
        case 0x20000000:
            err = FUN_8c2800d4(rec, x);
            if (err < 0) {
                goto none;
            }
            err = FUN_8c280128(rec, x);
            if (err < 0) {
                FUN_8c27fb94(bound, x, id, 1, tex);
                goto errored;
            }
            FUN_8c27fb94(bound, x, id, 3, tex);
            H66(*bound) = 0;
            if (load != 0) {
                FLAGS(*bound) |= 8;
            }
            return 1;
        none:
            FUN_8c27fb94(bound, x, id, 0, tex);
            goto errored;
        }
        return 1;
    }
    return 1;

queue:
    FUN_8c27fe1c(id, 2, ((int *)e)[5]);
    FLAGS(e) |= 8;
    return 1;
first:
    FUN_8c27c9f2(e);
    FLAGS(e) |= 2;
used:
    H64(e) = H64(e) + 1;
    return 1;
bad:
    H66(e) = -r;
    goto failed;
errored:
    H66(*bound) = -err;
failed:
    *(int *)0x8C32FF9C = n;
    *(int *)0x8C32FFA0 = id;
    return -1;
}
