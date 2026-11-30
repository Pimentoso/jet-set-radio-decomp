/* manual: like FUN_8c01b398 with a matrix always given: fills the spawn record for action 106 (position, angles from the
   matrix's up and front axes, a float), starts a sound with the given time, hands the record on and clears a counter of
   the action object. Hangs if the action does not exist. */
typedef struct { float x, y, z; } Vec3;
typedef struct { int x, y, z; } Ang;
typedef struct { int model; float f; Vec3 pos; Ang ang; } Param;
typedef struct { Param *p; int pad0[4]; int id; int pad1[9]; } Arg;

extern char *_jtActionGet(int);
extern int FUN_8c27a9f8(void);
extern int FUN_8c27bdb0(char *, int);
extern int FUN_8c104710(Vec3 *, Vec3 *);
extern int FUN_8c27a8a0(void);
extern int jtArcTan(float, float);
extern float FUN_8c104fac(float);
extern int FUN_8c0be358(int, int, int, int, unsigned int);
extern int FUN_8c01af24(Arg *, int);

void FUN_8c08ba84(Vec3 *pos, char *mtx, int voice, float t, float f)
{
    Vec3 in;
    Vec3 out;
    Param prm;
    Arg arg;
    char *obj;
    int ax;
    int ay;
    int az;

    obj = _jtActionGet(106);
    if (obj != 0) {
        in.x = 0.0f;
        in.y = 1.0f;
        in.z = 0.0f;
        FUN_8c27a9f8();
        FUN_8c27bdb0(mtx, 0);
        FUN_8c104710(&in, &out);
        FUN_8c27a8a0();
        ax = -jtArcTan(-out.z, out.y);
        az = jtArcTan(-out.x, FUN_8c104fac(out.y * out.y + out.z * out.z));
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = 1.0f;
        FUN_8c27a9f8();
        FUN_8c27bdb0(mtx, 0);
        FUN_8c104710(&in, &out);
        FUN_8c27a8a0();
        ay = jtArcTan(-out.x, -out.z);
        prm.model = *(int *)(obj + 0x7C);
        prm.f = f;
        prm.pos = *pos;
        prm.ang.x = ax;
        prm.ang.y = ay;
        prm.ang.z = az;
        arg.p = &prm;
        arg.id = 106;
        FUN_8c0be358(*(int *)(obj + 0x550), *(int *)(obj + 0x584), 0, voice, (unsigned int)(int)(t > 2147483648.0f ? t - 4294967296.0f : t));
        FUN_8c01af24(&arg, 1);
        *(int *)(obj + 0xA0) = 0;
    } else {
        for (;;) {
        }
    }
}
