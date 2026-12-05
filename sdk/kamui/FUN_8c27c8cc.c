/* manual: selects texture id: nothing to do when it is the current one and its entry (68 bytes at *8C2AF1B0, found by the lookup) has not changed; otherwise sets the low six bits of the context's +0x98 word and its +0x9C word from the entry, the palette bank, and applies the state. Returns -1 when the lookup fails, 1 otherwise */
int tex_cache_find_gbix(int, int, int);
int kmSetVertexRenderState(int);

int FUN_8c27c8cc(int id)
{
    int *e;
    int i;
    int n;
    int changed;
    char *list;
    char *ctx;
    unsigned int flags;

    changed = 0;
    list = *(char **)0x8C2AF1B0;
    n = *(int *)0x8C2AF1B4;
    if (id != *(int *)0x8C2AF1B8) {
        changed = 1;
        i = tex_cache_find_gbix((int)list, n, id);
        if (i < 0) {
            return -1;
        }
        e = (int *)(*(char **)0x8C2AF1B0 + i * 68);
    } else {
        i = tex_cache_find_gbix((int)list, n, id);
        if (i < 0) {
            return -1;
        }
        e = (int *)(*(char **)0x8C2AF1B0 + i * 68);
        if (*(int *)0x8C2AF1BC != e[1]) {
            changed = 1;
        }
    }
    if (changed != 0) {
        *(int *)0x8C2AF1B8 = id;
        *(int *)0x8C2AF1BC = e[1];
        ctx = *(char **)0x8C3304AC;
        flags = *(unsigned int *)(ctx + 0x98);
        *(unsigned int *)(*(char **)0x8C3304AC + 0x98) = (flags & ~63) | (e[2] & 63);
        *(unsigned int *)0x8C2AF1C4 = (unsigned int)e[6] >> 16;
        *(int *)(*(char **)0x8C3304AC + 0x9C) = e[3];
        kmSetVertexRenderState(*(int *)0x8C3304AC);
        return 1;
    }
    return 1;
}
