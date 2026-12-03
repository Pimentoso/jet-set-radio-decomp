/* manual: drops a textured triangle facing away (triple product of its view points times the side factor), else lights it at its centre (two colours, plus the first vertex own light call), takes the texture coordinates from the arguments, clips against z = 1 and sends a 3 or 4 vertex strip through the store queue; counts the vertices */
typedef struct {
    int clip;
    float sx, sy, sz;
    float x, y, z;
    int pad1c;
    int lit;
    int pad24[3];
    int light0, light1;
} Vert;

typedef struct {
    int pad0, pad4;
    float v, u, z, y, x;
    int pad1c;
} Out;

typedef struct {
    float u, v;
} UV;

extern void _builtin_prefetch(void *);
int FUN_8c276700(float *, float *, float *, float *);
int njUnitVector(float *);
int FUN_8c279f68(int *, float *, float *, int);
int FUN_8c27b876(int, int, int *);
unsigned int FUN_8c27b774(int *);

#define PACKET(flag, o) \
    w[7] = offset; \
    w[6] = color; \
    w[5] = *(unsigned int *)&(o).v; \
    w[4] = *(unsigned int *)&(o).u; \
    w[3] = *(unsigned int *)&(o).z; \
    w[2] = *(unsigned int *)&(o).y; \
    w[1] = *(unsigned int *)&(o).x; \
    w[0] = flag; \
    _builtin_prefetch(w); \
    w += 8

unsigned int *FUN_8c2636d0(Vert *a, Vert *b, Vert *c, unsigned int *w,
                           float u0, float v0, float u1, float v1, float u2, float v2, float side)
{
    float normal[3];
    float center[3];
    UV uv[3];
    int light[8];
    Vert *p[3];
    Out out[4];
    float k, ox, oy, mx, my, t, x, y;
    unsigned int color, offset;
    float nx, ny, nz;
    int n, i, j;

    nx = a->y * b->z - a->z * b->y;
    ny = a->z * b->x - a->x * b->z;
    nz = a->x * b->y - a->y * b->x;
    if (!(0.0f > (nx * c->x + ny * c->y + nz * c->z) * side))
        return w;
    p[0] = a;
    p[1] = b;
    p[2] = c;
    k = *(float *)0x8C32FD98;
    mx = k * *(float *)0x8C32FDCC;
    my = k * *(float *)0x8C32FDD0;
    ox = *(float *)0x8C32FDA4;
    oy = *(float *)0x8C32FDA8;
    FUN_8c276700(&a->x, &b->x, &c->x, normal);
    njUnitVector(normal);
    center[0] = (a->x + b->x + c->x) * 0.33333f;
    center[1] = (a->y + b->y + c->y) * 0.33333f;
    center[2] = (a->z + b->z + c->z) * 0.33333f;
    FUN_8c279f68(light, center, normal, side > 0.0f ? 0 : 1);
    if (a->lit != 0)
        FUN_8c27b876(a->light0, a->light1, light);
    color = FUN_8c27b774(light);
    offset = FUN_8c27b774(light + 4);
    uv[0].u = u0;
    uv[0].v = v0;
    uv[1].u = u1;
    uv[1].v = v1;
    uv[2].u = u2;
    uv[2].v = v2;
    n = 0;
    for (i = 0, j = 2; i < 3; j = i, i++) {
        if (p[i]->clip ^ p[j]->clip) {
            t = (1.0f - p[j]->z) / (p[i]->z - p[j]->z);
            x = p[j]->x + t * (p[i]->x - p[j]->x);
            y = p[j]->y + t * (p[i]->y - p[j]->y);
            out[n].x = ox + x * mx;
            out[n].y = oy + y * my;
            out[n].z = 1.0f;
            out[n].u = uv[j].u + t * (uv[i].u - uv[j].u);
            out[n].v = uv[j].v + t * (uv[i].v - uv[j].v);
            n++;
        }
        if (p[i]->clip == 0) {
            out[n].x = p[i]->sx;
            out[n].y = p[i]->sy;
            out[n].z = p[i]->sz;
            out[n].u = uv[i].u;
            out[n].v = uv[i].v;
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
