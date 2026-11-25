/* manual: streams count untextured triangles to the store queue, 64 bytes each (the end command, then the three points; vertices are 16 bytes). flags: count in bits 0 to 13, user bytes after each triangle (twice bits 14-15). When two are left, the other routine moves the output on. Returns the next output address */
extern void _builtin_prefetch(void *);
unsigned int *FUN_8c278044(unsigned int *);

unsigned int *FUN_8c2379dc(short *idx, char *base, int flags, unsigned int *o)
{
    int count;
    int skip;
    float *a;
    float *b;
    float *c;
    float *f;
    int x;
    int y;
    int z;

    _builtin_prefetch((char *)idx + 6);
    count = flags & 0x3FFF;
    skip = (((unsigned int)flags >> 14) & 3) << 1;
    *(int *)0x8C32FE10 += count * 3;
    *(int *)0x8C32FE0C += count * 3;
    do {
        a = (float *)(base + *idx++ * 16);
        _builtin_prefetch(a);
        o[0] = 0xF0000000;
        b = (float *)(base + *idx++ * 16);
        c = (float *)(base + *idx++ * 16);
        _builtin_prefetch(b);
        f = (float *)o;
        x = ((int *)a)[0];
        y = ((int *)a)[1];
        z = ((int *)a)[2];
        ((int *)o)[3] = z;
        ((int *)o)[2] = y;
        ((int *)o)[1] = x;
        _builtin_prefetch(c);
        x = ((int *)b)[0];
        y = ((int *)b)[1];
        z = ((int *)b)[2];
        ((int *)o)[6] = z;
        ((int *)o)[5] = y;
        ((int *)o)[4] = x;
        f[7] = c[0];
        _builtin_prefetch(f + 7);
        x = ((int *)c)[1];
        y = ((int *)c)[2];
        ((int *)o)[9] = y;
        ((int *)o)[8] = x;
        _builtin_prefetch(f + 8);
        o += 16;
        if (count == 2) {
            o = FUN_8c278044(o);
        }
        idx = (short *)((char *)idx + skip);
        _builtin_prefetch((char *)idx + 6);
    } while (--count != 0);
    return o;
}
