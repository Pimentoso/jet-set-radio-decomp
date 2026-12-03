/* manual: streams untextured triangle strips straight to the store queue (no tests): flags holds the strip count (masked by the word at 8C233780) and the user bytes after each vertex from the third (twice bits 14-15). A vertex is 16 bytes (x y z w); w goes to +24 and the end-of-strip word to +28. Adds the strip lengths to both counters and returns the next output address */
extern void _builtin_prefetch(void *);

#define VERTEX(i) ((int *)(base + (i) * 16))
#define MORE (*(int *)0x8C233784)
#define LAST (*(int *)0x8C233788)
#define SEND(cmd) \
    o[7] = LAST; \
    o[6] = w; \
    o[3] = z; \
    o[2] = y; \
    o[1] = x; \
    o[0] = (cmd); \
    _builtin_prefetch(o); \
    o += 8
#define LOAD(v) x = (v)[0]; y = (v)[1]; z = (v)[2]; w = (v)[3]

int *FUN_8c2336c4(short *idx, char *base, int flags, int *o)
{
    int count;
    int skip;
    int n;
    int total;
    int again;
    int *a;
    int *b;
    int x;
    int y;
    int z;
    int w;

    count = flags & *(int *)0x8C233780;
    skip = (((unsigned int)flags >> 14) & 3) << 1;
    total = 0;
    again = 0;
    do {
        n = *idx++;
        a = VERTEX(*idx++);
        _builtin_prefetch(a);
        if (n < 0) {
            n = -n;
        }
        total += n;
        LOAD(a);
        again += n;
        n -= 2;
        b = VERTEX(*idx++);
        _builtin_prefetch(b);
        SEND(MORE);
        LOAD(b);
        do {
            a = VERTEX(*idx++);
            _builtin_prefetch(a);
            idx = (short *)((char *)idx + skip);
            SEND(MORE);
            LOAD(a);
        } while (--n != 0);
        SEND(LAST);
    } while (--count != 0);
    *(int *)0x8C32FE10 += total;
    *(int *)0x8C32FE0C += again;
    return o;
}
