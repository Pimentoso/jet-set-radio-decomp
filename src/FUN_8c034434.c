/* manual: draws the map screen: sets up the view and light, the map models, the target arrow and the three other
   characters (blinking), the markers from the marker list, then either all six groups' pieces or the chosen group's,
   and restores the matrix and the screen clip */
typedef struct { float x, y, z; } Vec;
typedef struct { int x, y, z; } Vec3i;
typedef struct { Vec3i pos; int type; } Mark;
typedef struct { float dist, w, h, cx, cy; } Clip;
typedef struct { int w[6]; } Six;

char *_jtActionGet(int);
void FUN_8c27c894(Clip *);
void FUN_8c2766d4(int *);
void njInitView(int *);
void njSetView(int *);
void njControl3D(int);
void njCnkSetEasyLight(float, float, float);
void njCnkSetEasyLightIntensity(float, float);
void njCnkSetEasyLightColor(float, float, float);
void njPushMatrix(int);
void jtTranslate(float, float, float);
void FUN_8c104670(float, float, float);
void FUN_8c02f3c0(int, float);
int FUN_8c013de0(int, int);
void FUN_8c035000(char *, int, int, int, int, int, int, float, float);
Mark *FUN_8c0701d8(unsigned int *);
int FUN_8c0422f8(void);
int FUN_8c0422e0(void);
char *FUN_8c03e444(int, int);
void njPopMatrix(int);
void njSetMatrix(int, int *);

#define I(o) (*(int *)(p + (o)))
#define CTX (*(char **)(p + 0x80))
#define S (*(float *)(CTX + 12))
#define G(a) (*(int *)(a))
#define VX(v) (((Vec3i *)(v))->x)
#define VY(v) (((Vec3i *)(v))->y)
#define VZ(v) (((Vec3i *)(v))->z)

#define PIECE(group, n) \
    obj = FUN_8c03e444(group, n); \
    if (obj != 0) { \
        src = (float *)(*(char **)(obj + 0x70) + 4); \
        pos[group][n].x = src[0]; \
        pos[group][n].y = src[1]; \
        pos[group][n].z = src[2]; \
        flag[group][n] = *(int *)(*(char **)(obj + 0x6C) + 0x14C); \
        if (flag[group][n] == 0) { \
            FUN_8c035000(p, 0, G(0x8C980190), 0, VX(&pos[group][n]), VY(&pos[group][n]), VZ(&pos[group][n]), scale, 0.0f); \
        } \
    }

void map_screen_draw(char *p)
{
    Clip clip;
    int view[30];
    int mtx[16];
    Vec pos[6][256];
    int flag[6][256];
    char *chr[3];
    Six sel;
    unsigned int count;
    int a58c[3];
    char *act;
    char *c;
    char *obj;
    float *src;
    Mark *m;
    unsigned int k;
    unsigned int j;
    int i;
    int f;
    int a;
    int b;
    float scale;

    *(Vec3i *)a58c = *(Vec3i *)0x8C17A58C;
    sel = *(Six *)0x8C17A598;
    act = _jtActionGet(106);
    chr[0] = _jtActionGet(107);
    chr[1] = _jtActionGet(108);
    chr[2] = _jtActionGet(109);
    clip.dist = 500.0f;
    clip.w = 640.0f;
    clip.h = 480.0f;
    clip.cx = *(float *)*(char **)(p + 0x80);
    clip.cy = *(float *)(CTX + 4);
    FUN_8c27c894(&clip);
    FUN_8c2766d4(mtx);
    njInitView(view);
    njSetView(view);
    njControl3D(0);
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLightIntensity(1.0f / S, 0.5f / S);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    njPushMatrix(0);
    jtTranslate(0.0f, 0.0f, *(float *)(CTX + 8));
    FUN_8c104670(S, S, S);
    for (i = 0; (*(int ***)(CTX + 16))[i] != 0; i++) {
        FUN_8c02f3c0(*(*(int ***)(CTX + 16))[i], -0.5f);
    }
    if (12 > FUN_8c013de0(I(0x88), 25) && I(0xAC) != 3) {
        FUN_8c035000(p, *(int *)(act + 0x168), G(0x8C980000), 0, VX(act + 0xB8), VY(act + 0xB8), VZ(act + 0xB8), 0.25f, 0.3f);
    }
    if (12 > FUN_8c013de0(I(0x88), 25)) {
        for (i = 0; i < 3; i++) {
            c = chr[i];
            if (c != 0) {
                f = *(int *)(c + 0x74);
                if (f & 0x10) {
                    if (!((f & 2) && *(char **)(c + 0x258) != 0 && *(int *)(*(char **)(c + 0x258) + 0x14C) != 0)) {
                        switch (*(int *)(c + 0x7C)) {
                        case 10:
                        case 15:
                            a = G(0x8C980194);
                            b = G(0x8C980198);
                            break;
                        case 11:
                            a = G(0x8C98019C);
                            b = G(0x8C9801A0);
                            break;
                        case 12:
                            b = G(0x8C9801A8);
                            a = G(0x8C9801A4);
                            break;
                        default:
                            a = G(0x8C980004);
                            b = 0;
                            break;
                        }
                        FUN_8c035000(p, *(int *)(c + 0x168), a, b, VX(c + 0xB8), VY(c + 0xB8), VZ(c + 0xB8), 0.25f, 0.145f);
                    }
                }
            }
        }
    }
    m = FUN_8c0701d8(&count);
    for (j = 0; j < count; j++, m++) {
        switch (m->type) {
        case 13:
        case 15:
        case 32:
            FUN_8c035000(p, 0, G(0x8C9801AC), G(0x8C9801B0), m->pos.x, m->pos.y, m->pos.z, 0.25f, 0.4f);
            break;
        case 17:
            FUN_8c035000(p, 0, G(0x8C980180), G(0x8C980184), m->pos.x, m->pos.y, m->pos.z, 0.25f, 0.4f);
            break;
        default:
            FUN_8c035000(p, 0, G(0x8C980188), G(0x8C98018C), m->pos.x, m->pos.y, m->pos.z, 0.25f, 0.4f);
            break;
        }
    }
    if (FUN_8c0422f8() == 7 || FUN_8c0422f8() == 8) {
        scale = 0.48f;
    } else {
        scale = 0.32f;
    }
    if (I(0xA0) == sel.w[I(0xAC)] || FUN_8c0422e0() == 10 || I(0xA8) == 1) {
        for (k = 0; k < 6; k++) {
            j = 0;
            do {
                PIECE(k, j)
                j++;
            } while (obj != 0);
        }
    } else {
        k = I(0xA0);
        j = 0;
        do {
            PIECE(k, j)
            j++;
        } while (obj != 0);
    }
    njPopMatrix(1);
    njSetMatrix(0, mtx);
    clip.dist = 500.0f;
    clip.w = 640.0f;
    clip.h = 480.0f;
    clip.cx = 320.0f;
    clip.cy = 240.0f;
    FUN_8c27c894(&clip);
}
