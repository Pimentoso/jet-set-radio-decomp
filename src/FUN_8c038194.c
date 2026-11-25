/* manual: draws one frame of the animated model *8C9801DC with the motion *8C9801E0: sets a 640x480 screen (focal 500), a view and
   white light, places the model at the point at 8C17A890 scaled by 0.03, counts one more frame at obj+0x98, draws the motion at
   that frame while it is below the motion's frame count (the still model past it), then restores the matrix and the screen */
typedef struct {
    float x;
    float y;
    float z;
} Pt;

typedef struct {
    float dist;
    float w;
    float h;
    float cx;
    float cy;
} Scr;

int FUN_8c27c894(int);
void FUN_8c2766d4(int);
float njInitView(int);
int njSetView(int);
int njControl3D(int);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetEasyLightColor(float, float, float);
int FUN_8c27a9f8(void);
void njTranslate(int, float, float, float);
void njScale(int, float, float, float);
void njCnkEasyDrawMotion(int, int, float);
int FUN_8c236c9a(int);
int FUN_8c27a8a0(void);
void njSetMatrix(int, int);

#pragma inline(light)
static void light(float s)
{
    njCnkSetEasyLightIntensity(1.0f / s, 0.5f / s);
}

void FUN_8c038194(char *a)
{
    Scr scr;
    float view[30];
    float mtx[16];
    Pt pos;
    int model;
    int motion;
    float s;

    model = *(int *)0x8C9801DC;
    motion = *(int *)0x8C9801E0;
    pos = *(Pt *)0x8C17A890;
    s = 0.030000001f;
    scr.dist = 500.0f;
    scr.w = 640.0f;
    scr.h = 480.0f;
    scr.cx = 320.0f;
    scr.cy = 240.0f;
    FUN_8c27c894((int)&scr);
    FUN_8c2766d4((int)mtx);
    njInitView((int)view);
    njSetView((int)view);
    njControl3D(0);
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    light(s);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    FUN_8c27a9f8();
    njTranslate(0, pos.x, pos.y, pos.z);
    njScale(0, s, s, s);
    (*(int *)(a + 0x98))++;
    if (*(unsigned int *)(motion + 4) > *(int *)(a + 0x98)) {
        njCnkEasyDrawMotion(model, motion, (float)*(int *)(a + 0x98));
    } else {
        FUN_8c236c9a(model);
    }
    FUN_8c27a8a0();
    njSetMatrix(0, (int)mtx);
    scr.dist = 500.0f;
    scr.w = 640.0f;
    scr.h = 480.0f;
    scr.cx = 320.0f;
    scr.cy = 240.0f;
    FUN_8c27c894((int)&scr);
}
