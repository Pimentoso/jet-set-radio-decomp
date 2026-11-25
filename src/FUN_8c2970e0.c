/* manual: streams count triangle strips to the store queue. A strip is a signed length (the sign gives the first winding) and its vertex indices; a vertex is 32 bytes, x y z at +4. A triangle is sent when its three vertices have more than 1 at +28 and it faces the viewer; a run of sent triangles is one strip, closed with the end-of-strip command. Returns the next output address */
extern void _builtin_prefetch(void *);

#define VERTEX(i) ((float *)(base + (i) * 32))
#define SEND(v, cmd) \
    o[6] = *(unsigned int *)0x8C346B6C; \
    ((float *)o)[3] = (v)[3]; \
    ((float *)o)[2] = (v)[2]; \
    ((float *)o)[1] = (v)[1]; \
    o[0] = (cmd); \
    _builtin_prefetch(o); \
    o += 8

unsigned int *FUN_8c2970e0(short *idx, char *base, int count, unsigned int *o)
{
    int n;
    int open;
    float turn;
    float *a;
    float *b;
    float *c;

    do {
        n = *idx++;
        a = VERTEX(*idx++);
        _builtin_prefetch(a);
        turn = 1.0f;
        if (n < 0) {
            turn = -1.0f;
            n = -n;
        }
        b = VERTEX(*idx++);
        n -= 2;
        open = 0;
        _builtin_prefetch(b);
        do {
            c = VERTEX(*idx++);
            _builtin_prefetch(c);
            if (a[7] > 1.0f && b[7] > 1.0f && c[7] > 1.0f
                && 0.0f > ((a[2] - b[2]) * (c[1] - b[1]) - (a[1] - b[1]) * (c[2] - b[2])) * turn) {
                if (open == 0) {
                    SEND(a, 0xE0000000);
                    open++;
                }
                SEND(b, 0xE0000000);
                open++;
            } else if (open != 0) {
                SEND(b, 0xF0000000);
                open = 0;
            }
            _builtin_prefetch((char *)idx + 6);
            a = b;
            turn = -turn;
            b = c;
        } while (--n != 0);
        if (open != 0) {
            SEND(c, 0xF0000000);
        }
    } while (--count != 0);
    return o;
}
