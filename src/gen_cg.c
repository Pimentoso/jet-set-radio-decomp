/* Straight-line functions with calls and guards (batch gen_cg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o14C_int { char p[0x14C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7D_uchar { char p[0x7D]; unsigned char v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o9E_short { char p[0x9E]; short v; };
struct o9E_ushort { char p[0x9E]; unsigned short v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_float { char p[0xB4]; float v; };
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b7334(int, int, int);
int FUN_8c0c54f0(int);
int FUN_8c0c5844(int, int);
int FUN_8c0edb00(int, int, int);
int FUN_8c0ee1b4(int);
int FUN_8c104670(float, float, float);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int njMultiMatrix(int, int);
int njRotateXYZ(int, int, int, int);
int sdHostCmdSet(int, int, int, int);
int sdSysErrTrap(int, int, int, int);
int FUN_8c0edd60(int a4);
int sdPstmSetFxCh(int a4, int a5, int a6, int a7);
int FUN_8c05c774(int a4);

int FUN_8c0edd60(int a4)
{
    register int t0;
    register float u0;

    (((struct o7D_uchar *)(a4))->v) = 0x4;
    t0 = (((struct o9E_short *)(a4))->v);
    (((struct o9E_ushort *)(a4))->v) = (t0 + 0x1);
    if ((unsigned int)(unsigned short)(t0 + 0x1) > (unsigned int)0x1E) {
        (((struct o9E_ushort *)(a4))->v) = 0x0;
        FUN_8c0edb00(a4, (*(int *)0x8C1D25D8), 0x2);
    }
    FUN_8c27a9f8();
    njMultiMatrix(0x0, (*(int *)0x8C2FE8E8));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    if ((*(int *)0x8C2EB698) == 0) {
        FUN_8c0b7238(((((struct oA4_int *)(a4))->v)), 0x0, 0x0, (*(int *)((a4 + 0x4))), 0x0, 0.0f);
        if (((((struct o14C_int *)(((((struct oA8_int *)(a4))->v))))->v)) == 0) {
            (((struct oB4_float *)(a4))->v) = (((((struct oB4_float *)(a4))->v)) + 1.20000005f);
            u0 = (((struct oB4_float *)(a4))->v);
            t0 = *(short *)((((((struct oB0_int *)(a4))->v)) + 0x2));
            if (!((float)(unsigned short)t0 > u0)) {
                (((struct oB4_float *)(a4))->v) = (u0 - (float)(unsigned short)t0);
            }
            FUN_8c0c54f0(((((struct oA8_int *)(a4))->v)));
            FUN_8c0c5844(((((struct oA8_int *)(a4))->v)), 0x0);
        } else {
            t0 = *(int *)0x8C2FE7F8;
            if (t0 == 5) {
                *(unsigned int *)0x8C2FE7F8 = (t0 + 0x1);
            }
        }
        FUN_8c0ee1b4(a4);
    }
    return (FUN_8c27a8a0());
}


int FUN_8c05c774(int a4)
{
    register int t0;
    register float u0;

    u0 = jtStageGetCameraDistance((a4 + 0x70));
    FUN_8c27a9f8();
    jtTranslate(((((struct o70_float *)(a4))->v)), ((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o7C_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)));
    FUN_8c104670(((((struct o88_float *)(a4))->v)), ((((struct o8C_float *)(a4))->v)), ((((struct o90_float *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t0 = (((struct oA4_int *)(a4))->v);
    if (t0 != 0) {
        if (900.0f > u0) {
            FUN_8c0b7334(t0, (a4 + 0xA8), (*(int *)((a4 + 0x4))));
        } else {
            (((struct oA8_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c27a8a0();
    t0 = 0x8C05C86C;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C05C8BC, 0x8C05C880, 0x8C05C8B8, 0x5C));
    }
    return t0;
}
