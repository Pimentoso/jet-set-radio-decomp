/* manual: like tex_load_entry_memory for a mesh whose record names a .PVR file: builds the file name, opens it, finds or makes
   the 68-byte cache entry, loads or reloads the image as the flags ask and closes the file. 1, or -1 on a failure */
void FUN_8c27fb94(char **, void *, int, int, int);
void FUN_8c27c9f2(char *);
void FUN_8c27f988(char *, char *, const char *);
int tex_cache_find_gbix(int, int, int);
int njSearchTexList3(int, int, int, int);
int njTexFopen(char *);
void FUN_8c27a488(void *, const void *, int);
int FUN_8c27fa2a(int *);
void FUN_8c27f454(void);
int FUN_8c28004c(int *, void *);
int FUN_8c280128(int *, void *);
int FUN_8c27ff84(int *, void *);
void FUN_8c27fe1c(int, int, int);
void FUN_8c27fefe(int);
char *FUN_8c27ff24(int);

#define LIST (*(int *)0x8C2AF1B0)
#define COUNT (*(int *)0x8C2AF1B4)
#define H64(p) (*(unsigned short *)((char *)(p) + 64))
#define H66(p) (*(short *)((char *)(p) + 66))
#define FLAGS(p) (*(int *)((char *)(p) + 16))
#define SIZE(p) (*(int *)((char *)(p) + 20))
#define HEADER() FUN_8c27a488(hdr + 4, (const void *)0x8C3309FC, 40)
#define GLOBALS() \
    *(int *)0x8C32FF9C = n; \
    *(int *)0x8C32FFA0 = id

int tex_load_entry_file(int *o, int n)
{
    char name[256];
    unsigned char hdr[44];
    int *rec;
    int *prev;
    char **bound;
    char *e;
    char *x;
    int err;
    int slot;
    int found;
    int kind;
    int load;
    int tex;
    /* kept between calls: the shared-texture path (flag 0x10000) never sets it and the original reads the stack
       slot the previous call left, the previous mesh's id */
    static int id;
    int type;

    load = 0;
    tex = -1;
    rec = (int *)(*o + n * 12);
    bound = (char **)(rec + 2);
    if ((rec[1] & 0x10000) && (unsigned int)n > 0) {
        prev = (int *)(*o + (n - 1) * 12);
        e = (char *)prev[2];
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
    FUN_8c27f988(name, (char *)rec[0], (const char *)0x8C2A68B8);
    if (((int *)(*o + n * 12))[1] & 0x800000) {
        id = ((int *)(*o + n * 12))[2];
        slot = tex_cache_find_gbix(LIST, COUNT, id);
        if (slot >= 0) {
            kind = 1;
        } else {
            kind = 2;
        }
        err = njTexFopen(name);
        if (err < 0) {
            HEADER();
            FUN_8c27fb94(bound, hdr, id, 0, -1);
            H66(*bound) = -err;
            H64(*bound) = 0;
            return -1;
        }
    } else if (((int *)(*o + n * 12))[1] & 0x1000000) {
        id = rec[2] & 0x3FFFFFF;
        tex = (unsigned int)(rec[2] & 0xFC000000) >> 26;
        slot = tex_cache_find_gbix(LIST, COUNT, id);
        if (slot < 0) {
            kind = 2;
        } else {
            found = njSearchTexList3(LIST, COUNT, id, tex);
            if (found < 0) {
                kind = 0;
            } else {
                kind = 1;
            }
        }
        load = 1;
        err = njTexFopen(name);
        if (err < 0) {
            HEADER();
            FUN_8c27fb94(bound, hdr, id, 0, tex);
            H66(*bound) = -err;
            H64(*bound) = 0;
            return -1;
        }
    } else {
        err = njTexFopen(name);
        if (err < 0) {
            HEADER();
            FUN_8c27fb94(bound, hdr, id, 0, -1);
            H66(*bound) = -err;
            H64(*bound) = 0;
            return -1;
        }
        load = FUN_8c27fa2a(&id);
        if (load < 0) {
            HEADER();
            FUN_8c27fb94(bound, hdr, id, 0, -1);
            *(int *)0x8C32FFA4 = -load;
            FUN_8c27f454();
            return -1;
        }
        slot = tex_cache_find_gbix(LIST, COUNT, id);
        if (load == 1) {
            tex = (unsigned int)(rec[2] & 0xFC000000) >> 26;
            if (slot < 0) {
                kind = 2;
            } else {
                found = njSearchTexList3(LIST, COUNT, id, tex);
                if (found < 0) {
                    kind = 0;
                } else {
                    kind = 1;
                }
            }
        } else if (slot < 0) {
            kind = 2;
        } else {
            kind = 1;
        }
    }
    switch (kind) {
    case 0:
        e = (char *)(LIST + slot * 68);
        if (FLAGS(e) & 2) {
            type = rec[1] & 0xA0000000;
            if (type == 0) {
                FUN_8c27fb94(bound, e + 20, id, FLAGS(e), tex);
                H64(*bound) = H64(e);
                H66(*bound) = 0;
                FUN_8c27fefe(id);
            } else if (type == 0x80000000) {
                if (!(FLAGS(e) & 1)) {
                    err = FUN_8c28004c(rec, e + 20);
                    if (err < 0) {
                        goto stale;
                    }
                    FUN_8c27fb94(bound, e + 20, id, 2, tex);
                    H64(*bound) = H64(e);
                    H66(*bound) = 0;
                    FUN_8c27fe1c(id, 1, SIZE(*bound));
                } else {
                    FUN_8c27fb94(bound, e + 20, id, 3, tex);
                    H64(*bound) = H64(e);
                    H66(*bound) = 0;
                }
            } else if (type == 0x20000000) {
                if (!(FLAGS(e) & 1)) {
                    err = FUN_8c28004c(rec, e + 20);
                    if (err < 0) {
                        goto stale;
                    }
                    FUN_8c27fb94(bound, e + 20, id, 2, tex);
                    H64(*bound) = H64(e);
                    H66(*bound) = 0;
                    FUN_8c27fe1c(id, 3, SIZE(*bound));
                } else {
                    FUN_8c27fb94(bound, e + 20, id, 3, tex);
                    H64(*bound) = H64(e);
                    H66(*bound) = 0;
                    FUN_8c27fefe(id);
                }
            }
        } else {
            type = rec[1] & 0xA0000000;
            if (type == 0 || type == 0x20000000) {
                err = FUN_8c280128(rec, e + 20);
                if (err < 0) {
                    FUN_8c27fb94(bound, e + 20, id, 1, tex);
                    goto errored;
                }
                FUN_8c27fb94(bound, e + 20, id, 1, tex);
                H66(*bound) = 0;
                FUN_8c27fe1c(id, 2, SIZE(*bound));
                FLAGS(e) |= 8;
            } else if (type == 0x80000000) {
                FUN_8c27fb94(bound, e + 20, id, 1, tex);
                H66(*bound) = 0;
            }
        }
        FUN_8c27f454();
        return 1;
    case 1:
        e = (char *)(LIST + slot * 68);
        rec[2] = (int)e;
        type = rec[1] & 0xA0000000;
        if (type == 0) {
            if (FLAGS(e) & 2) {
                if (load != 0) {
                    FUN_8c27fefe(id);
                } else {
                    H64(e) = H64(e) + 1;
                }
            } else {
                err = FUN_8c280128(rec, e + 20);
                if (err < 0) {
                    goto bad;
                }
                H66(e) = 0;
                if (load != 0) {
                    FUN_8c27fe1c(id, 2, SIZE(e));
                    FLAGS(e) |= 8;
                } else {
                    FUN_8c27c9f2(e);
                    FLAGS(e) |= 2;
                    H64(e) = H64(e) + 1;
                }
            }
        } else if (type == 0x80000000) {
            if (!(FLAGS(e) & 1)) {
                err = FUN_8c28004c(rec, e + 20);
                if (err < 0) {
                    goto bad;
                }
                H66(e) = 0;
                if (load != 0) {
                    FUN_8c27fe1c(id, 1, SIZE(e));
                } else {
                    FLAGS(e) |= 1;
                }
            }
        } else if (type == 0x20000000) {
            if (FLAGS(e) & 2) {
                if (!(FLAGS(e) & 1)) {
                    err = FUN_8c28004c(rec, e + 20);
                    if (err < 0) {
                        goto bad;
                    }
                    H66(e) = 0;
                    if (load != 0) {
                        FUN_8c27fe1c(id, 3, SIZE(e));
                    } else {
                        FLAGS(e) |= 1;
                        H64(e) = H64(e) + 1;
                    }
                } else if (load != 0) {
                    FUN_8c27fefe(id);
                } else {
                    H64(e) = H64(e) + 1;
                }
            } else {
                err = FUN_8c280128(rec, e + 20);
                if (err < 0) {
                    goto bad;
                }
                H66(e) = 0;
                if (load != 0) {
                    FUN_8c27fe1c(id, 2, SIZE(e));
                    FLAGS(e) |= 8;
                } else {
                    FUN_8c27c9f2(e);
                    FLAGS(e) |= 2;
                    H64(e) = 1;
                }
            }
        }
        FUN_8c27f454();
        return 1;
    case 2:
        x = FUN_8c27ff24(id);
        type = rec[1] & 0xA0000000;
        if (type == 0) {
            err = FUN_8c27ff84(rec, x);
            if (err < 0) {
                FUN_8c27fb94(bound, x, id, 0, tex);
                H66(*bound) = -err;
                H64(*bound) = 0;
                goto failed;
            }
            FUN_8c27fb94(bound, x, id, 2, tex);
            H66(*bound) = 0;
            if (load != 0) {
                FLAGS(*bound) |= 8;
            }
        } else if (type == 0x80000000) {
            err = FUN_8c28004c(rec, x);
            if (err < 0) {
                FUN_8c27fb94(bound, x, id, 0, tex);
                goto errored;
            }
            FUN_8c27fb94(bound, x, id, 1, tex);
            H66(*bound) = 0;
        } else if (type == 0x20000000) {
            err = FUN_8c28004c(rec, x);
            if (err < 0) {
                FUN_8c27fb94(bound, hdr, id, 0, tex);
                H66(*bound) = -err;
                H64(*bound) = 0;
                goto failed;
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
        }
        FUN_8c27f454();
        return 1;
    }
    return 1;

stale:
    FUN_8c27fb94(bound, e + 20, id, 2, tex);
    H64(*bound) = H64(e);
errored:
    H66(*bound) = -err;
    goto failed;
bad:
    H66(e) = -err;
failed:
    GLOBALS();
    FUN_8c27f454();
    return -1;
}
