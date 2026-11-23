/* Straight-line functions with calls and guards (batch gen_dc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o80_float { char p[0x80]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
int FUN_8c0b3e84(int, int, int, int, int);
float FUN_8c0c35b8(int);
int FUN_8c0c3d08(int);
int FUN_8c0c3eac(float, float);
int FUN_8c104670(float, float, float);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int jtTranslate(float, float, float);
int njRotateXYZ(int, int, int, int);
int FUN_8c06a930(int a4);

int FUN_8c06a930(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x78));
        if (((((struct oB4_float *)(a4))->v)) > u0) {
            (((struct o9C_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
            (((struct oA8_uint *)(a4))->v) = ((((struct oAC_int *)(a4))->v));
        } else {
            (((struct o9C_uint *)(a4))->v) = ((((struct oA4_int *)(a4))->v));
            (((struct oA8_uint *)(a4))->v) = ((((struct oB0_int *)(a4))->v));
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x78));
    t0 = FUN_8c0c3eac(((((struct o78_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x78));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c27a9f8();
            jtTranslate(((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
            njRotateXYZ(0x0, ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)));
            t0 = (((struct oC0_int *)(a4))->v);
            if (t0 != 0) {
                if ((((((struct o74_int *)(a4))->v)) == 0) && (1600.0f > u0)) {
                    jtStageGetPlayerDistance(t0, (a4 + 0xC4), (*(int *)((a4 + 0x4))));
                } else {
                    (((struct oC4_uint *)(a4))->v) = 0x0;
                }
            }
            FUN_8c104670(((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
            FUN_8c2766d4((a4 + 0x2C));
            FUN_8c27a8a0();
            t0 = 0x8C06AAC8;
            if (2500.0f > u0) {
                t0 = (FUN_8c0b3e84(a4, 0x8C06AB18, 0x8C06AADC, 0x8C06AB14, 0x5C));
            }
            t1 = t0;
        }
    }
    return t1;
}
