/* manual: fills a spawn record for action 106 at a given position and hands it on. The record's angles come from a matrix
   (its up and front axes) when one is given, else from the action object. Hangs if the action does not exist. */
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
extern int FUN_8c01af24(Arg *, int);

void FUN_8c01b398(Vec3 *pos, char *mtx, int flat)
{
    Vec3 in;
    Vec3 out;
    Param prm;
    Arg arg;
    char *obj;
    float f;
    int ax;
    int ay;
    int az;

    obj = _jtActionGet(106);
    if (obj != 0) {
        if (mtx != 0) {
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
        } else {
            ax = *(int *)(obj + 0x16C);
            ay = *(int *)(obj + 0x168);
            az = *(int *)(obj + 0x170);
        }
        if (flat != 0) {
            f = 0.0f;
        } else {
            f = *(float *)(obj + 0xDC);
        }
        prm.model = *(int *)(obj + 0x7C);
        prm.f = f;
        prm.pos = *pos;
        prm.ang.x = ax;
        prm.ang.y = ay;
        prm.ang.z = az;
        arg.p = &prm;
        arg.id = 106;
        FUN_8c01af24(&arg, 1);
    } else {
        for (;;) {
        }
    }
}
