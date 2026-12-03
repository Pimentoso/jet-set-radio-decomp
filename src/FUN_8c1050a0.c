/* manual: turns triangle strips into an index list with outlines. Each triangle facing the view (its normal against the
   view vector below 0) goes out twice, as its three indices and as the same three plus the offset in reverse order, and marks
   its three edges in a 32-word bit table; the others wait in a list. Each waiting triangle then sends out every edge a facing
   triangle marked, as two triangles that join the edge to its copy at the offset. The list ends with 0, 0xFF; the result is the
   number of triangles written.
   The original keeps its state in registers it shares with FUN_8c105220 (r7-r11, MACL, MACH, FPUL), which it reaches with bsr;
   that routine has no C form, so its work is written here (TRI). The cases run it for real ("real"). Written by hand: the
   classifier counted this function as having no C form (it reads `xor r1,r1` at 8C1050BC as a read of r1). */
struct strip_lists {
    float *verts;                 /* 0x00: x, y, z per vertex */
    int offset;                   /* 0x04: added to an index for the copy */
    short *out;                   /* 0x08: the index list written */
    short *wait;                  /* 0x0C: triangles not facing, three indices each */
    unsigned int *edges;          /* 0x10: 32 words, bit j of word i: edge i-j belongs to a facing triangle */
    float *view;                  /* 0x14 */
};

/* the triangle a, b, c (FUN_8c105220) */
#define TRI(A, B, C)                                                                                                        \
    do {                                                                                                                   \
        int a_ = (A), b_ = (B), c_ = (C);                                                                                  \
        float *p0 = verts + a_ * 3, *p1 = verts + b_ * 3, *p2 = verts + c_ * 3;                                            \
        float e1x, e1y, e1z, e2x, e2y, e2z, d;                                                                             \
        float v[4], n[4];                                                                                                  \
        unsigned int ba, bb, bc;                                                                                           \
        e2x = p2[0] - p1[0];                                                                                               \
        e2y = p2[1] - p1[1];                                                                                               \
        e2z = p2[2] - p1[2];                                                                                               \
        e1x = p1[0] - p0[0];                                                                                               \
        e1y = p1[1] - p0[1];                                                                                               \
        e1z = p1[2] - p0[2];                                                                                               \
        n[0] = e2x * e1z;                                                                                                  \
        n[1] = e2y * e1x;                                                                                                  \
        n[2] = e2z * e1y;                                                                                                  \
        n[0] = n[0] - e2z * e1x;                                                                                           \
        n[1] = n[1] - e2x * e1y;                                                                                           \
        n[2] = n[2] - e2y * e1z;                                                                                           \
        n[3] = 0.0f;                                                                                                       \
        v[0] = view[1];                                                                                                    \
        v[1] = view[2];                                                                                                    \
        v[2] = view[0];                                                                                                    \
        v[3] = 0.0f;                                                                                                       \
        d = _builtin_fipr(n, v);                                                                                           \
        if (d < 0.0f) {                                                                                                    \
            out[5] = (short)(a_ + offset);                                                                                 \
            out[4] = (short)(b_ + offset);                                                                                 \
            out[3] = (short)(c_ + offset);                                                                                 \
            out[2] = (short)c_;                                                                                            \
            out[1] = (short)b_;                                                                                            \
            out[0] = (short)a_;                                                                                            \
            out += 6;                                                                                                      \
            total += 2;                                                                                                    \
            ba = 1u << a_;                                                                                                 \
            bb = 1u << b_;                                                                                                 \
            bc = 1u << c_;                                                                                                 \
            edges[a_] = edges[a_] | bb | bc;                                                                               \
            edges[b_] = edges[b_] | bc | ba;                                                                               \
            edges[c_] = edges[c_] | ba | bb;                                                                               \
        } else {                                                                                                           \
            wait[2] = (short)a_;                                                                                           \
            wait[1] = (short)b_;                                                                                           \
            wait[0] = (short)c_;                                                                                           \
            wait += 3;                                                                                                     \
            waiting++;                                                                                                     \
        }                                                                                                                  \
    } while (0)

/* the edge x-y and its copy at the offset, as two triangles */
#define EDGE(X, Y)                                                                                                          \
    do {                                                                                                                   \
        out[5] = (short)((Y) + offset);                                                                                    \
        out[4] = (short)((X) + offset);                                                                                    \
        out[3] = (short)(X);                                                                                               \
        out[2] = (short)(Y);                                                                                               \
        out[1] = (short)((Y) + offset);                                                                                    \
        out[0] = (short)(X);                                                                                               \
        out += 6;                                                                                                          \
        total += 2;                                                                                                        \
    } while (0)

extern float _builtin_fipr(float *, float *);

int FUN_8c1050a0(short *strip, int count, struct strip_lists *s)
{
    float *verts = s->verts;
    int offset = s->offset;
    short *out = s->out;
    short *wait = s->wait;
    unsigned int *edges = s->edges;
    float *view = s->view;
    unsigned int total = 0, waiting = 0, n;
    int i, a, b, c;

    for (i = 32; i != 0;) {
        edges[--i] = 0;
    }
    do {
        n = *strip++;
        if ((int)n < 0) {
            n = -(int)n - 2;
            do {
                TRI(strip[0], strip[2], strip[1]);
                strip++;
                if (--n == 0) {
                    break;
                }
                TRI(strip[0], strip[1], strip[2]);
                strip++;
            } while (--n != 0);
        } else {
            n = n - 2;
            do {
                TRI(strip[0], strip[1], strip[2]);
                strip++;
                if (--n == 0) {
                    break;
                }
                TRI(strip[0], strip[2], strip[1]);
                strip++;
            } while (--n != 0);
        }
        strip += 2;
    } while (--count != 0);

    n = waiting;
    if (n != 0) {
        wait -= n * 3;
        do {
            a = wait[0];
            b = wait[1];
            c = wait[2];
            wait += 3;
            if (edges[a] & (1u << b)) {
                EDGE(a, b);
            }
            if (edges[b] & (1u << c)) {
                EDGE(b, c);
            }
            if (edges[c] & (1u << a)) {
                EDGE(c, a);
            }
        } while (--n != 0);
    }
    out[1] = 0xFF;
    out[0] = 0;
    return total;
}
