/* manual: lights one triangle at its centre, clips it against z = 1 and sends it as a 3 or 4 vertex strip through the store queue; counts the vertices */
typedef struct {
    int clip;
    float sx, sy, sz;
    float x, y, z;
    int pad1c;
    int lit;
    int pad24[3];
    int light;
} Vert;

typedef struct {
    int w;
    float z, y, x;
} Out;

extern void _builtin_prefetch(void *);
int FUN_8c276700(float *, float *, float *, float *);
int njUnitVector(float *);
int FUN_8c279f68(int *, float *, float *, int);
int FUN_8c27b7f6(int, int *);
unsigned int FUN_8c27b774(int *);

#define PACKET(flag, v) \
    w[6] = color; \
    w[3] = *(unsigned int *)&(v).z; \
    w[2] = *(unsigned int *)&(v).y; \
    w[1] = *(unsigned int *)&(v).x; \
    w[0] = flag; \
    _builtin_prefetch(w); \
    w += 8

unsigned int *FUN_8c241b04(Vert *a, Vert *b, Vert *c, unsigned int *w)
{
    float normal[3];
    float center[3];
    int light[8];
    Vert *p[3];
    Out out[4];
    float k, ox, oy, mx, my, t, x, y;
    unsigned int color;
    int n, i, j;

    p[0] = a;
    p[1] = b;
    p[2] = c;
    k = *(float *)0x8C32FD98;
    my = k * *(float *)0x8C32FDD0;
    mx = k * *(float *)0x8C32FDCC;
    ox = *(float *)0x8C32FDA4;
    oy = *(float *)0x8C32FDA8;
    FUN_8c276700(&a->x, &b->x, &c->x, normal);
    njUnitVector(normal);
    center[0] = (a->x + b->x + c->x) * 0.33333f;
    center[1] = (a->y + b->y + c->y) * 0.33333f;
    center[2] = (a->z + b->z + c->z) * 0.33333f;
    FUN_8c279f68(light, center, normal, 0.0f > normal[2] ? 0 : 1);
    if (a->lit != 0)
        FUN_8c27b7f6(a->light, light);
    color = FUN_8c27b774(light);
    n = 0;
    for (i = 0, j = 2; i < 3; j = i, i++) {
        if (p[i]->clip ^ p[j]->clip) {
            t = (1.0f - p[j]->z) / (p[i]->z - p[j]->z);
            x = p[j]->x + t * (p[i]->x - p[j]->x);
            y = p[j]->y + t * (p[i]->y - p[j]->y);
            out[n].x = ox + x * mx;
            out[n].y = oy + y * my;
            out[n].z = 1.0f;
            n++;
        }
        if (p[i]->clip == 0) {
            out[n].x = p[i]->sx;
            out[n].y = p[i]->sy;
            out[n].z = p[i]->sz;
            n++;
        }
    }
    {
        PACKET(0xE0000000, out[0]);
    }
    {
        PACKET(0xE0000000, out[1]);
    }
    if (n != 3) {
        PACKET(0xE0000000, out[3]);
    }
    {
        PACKET(0xF0000000, out[2]);
    }
    *(int *)0x8C32FE10 += n;
    return w;
}
