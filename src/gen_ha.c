/* Straight-line functions with calls and guards (batch gen_ha): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o258_int { char p[0x258]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o368_int { char p[0x368]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_short { char p[0x4]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o6_short { char p[0x6]; short v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uchar { char p[0x6C]; unsigned char v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
int FUN_8c013ca8(int, int);
int FUN_8c01af24(int, int);
int FUN_8c022724(void);
int FUN_8c026e2c(int, int);
int FUN_8c027d88(int);
int FUN_8c027da0(int);
int FUN_8c02d310(int, int);
int FUN_8c02f6f0(int, int);
int FUN_8c037d34(int, int, int, int, float);
int FUN_8c037f30(int, int, int, int, float);
int FUN_8c038194(int);
extern int FUN_8c0387cc();
int FUN_8c0422d4(void);
int FUN_8c042334(void);
int FUN_8c049610(void);
int FUN_8c04974c(void);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12cc(int, int, int);
float FUN_8c0b2f50(int, int);
int FUN_8c0b408c(int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0ba6d8(int, int, int, float);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
extern int FUN_8c0be07c();
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1790(int, int, int, int, float, float);
int FUN_8c0c179c(int, int, int, int, float, float, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1bec(int, float);
int FUN_8c0c1d70(int);
int FUN_8c0c54f0(int);
int FUN_8c0c5844(int, int);
int FUN_8c0d1448(void);
int FUN_8c104710(int, int);
int FUN_8c236c9a(int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float FUN_8c27cc70(int);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int jtMotionSetLightVector(int, float);
int njCnkEasyDrawMotion(int, int, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njControl3D(int);
int njSetMatrix(int, int);
int njSetTexture(int);
int njUnitVector(int);
int game_sprintf(int, int, int, int, int);
int FUN_8c0ea3b0(int a4);
int FUN_8c04e580(int a4);
int FUN_8c02229c(int a4);
int FUN_8c0279ec(int a4, int a5, int a6, int a7);
int FUN_8c0fde74(int a4);
int FUN_8c0ca3d4(int a4, int a5);
int FUN_8c041628(int a4, int a5, int a6, float f4);
int FUN_8c036de8(int a4, int a5, int a6, int a7, float f4);

int FUN_8c0ea3b0(int a4)
{
    register int t0;
    register int t2;
    register int t1;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    if ((t0 & 0x1) != 0) {
        if (259.0f > (float)((((struct o9C_int *)(a4))->v))) {
            t1 = (((struct oC0_int *)(a4))->v);
            if (t1 != 0) {
                if (((((struct oA8_int *)(t1))->v)) != 0) {
                    FUN_8c0b408c(t1);
                    (((struct oC0_uint *)(a4))->v) = 0x0;
                } else {
                    FUN_8c02d310(t1, ((((t0 << 1) + t0) << 2) + 0x8C1DDD10));
                }
            } else {
                (((struct oC0_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, ((((t0 << 1) + t0) << 2) + 0x8C1DDD10), 0x11, 0xD, 0xFFFFFFFF));
            }
        }
    }
    t0 = (((struct o94_int *)(a4))->v);
    (((struct o94_uint *)(a4))->v) = (t0 + 0x1);
    if ((int)(t0 + 0x1) >= (int)(unsigned short)(*(short *)((((((struct o7C_int *)(a4))->v)) + 0x2)))) {
        (((struct o94_uint *)(a4))->v) = 0x0;
    }
    t0 = *(int *)0x8C2EB698;
    t1 = t0;
    if (t0 != 0) {
    } else {
        FUN_8c0b7238(((((struct oA0_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), (a4 + 0xA4), (*(int *)((a4 + 0x4))), 0x0, (float)((((struct o94_int *)(a4))->v)));
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        if (((((struct o14C_int *)(((((struct oAC_int *)(a4))->v))))->v)) == 0) {
            (((struct oB8_float *)(a4))->v) = (((((struct oB8_float *)(a4))->v)) + 1.20000005f);
            u0 = (((struct oB8_float *)(a4))->v);
            t0 = *(short *)((((((struct oB4_int *)(a4))->v)) + 0x2));
            if ((float)(unsigned short)t0 > u0) {
            } else {
                (((struct oB8_float *)(a4))->v) = (u0 - (float)(unsigned short)t0);
            }
        } else {
            t0 = (((struct o70_int *)(a4))->v);
            (((struct o70_uint *)(a4))->v) = (t0 + 0x1);
            if ((int)(t0 + 0x1) <= (int)0x4B) {
            } else {
                t0 = (((struct o80_int *)(a4))->v);
                if (t0 == 0) {
                    (((struct o80_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
                    (((struct o7C_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o74_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)), 0x1));
                    (((struct o84_uint *)(a4))->v) = (*(int *)(((((((struct o6C_int *)(a4))->v)) << 2) + 0x8C1D251C)));
                    (((struct o98_uint *)(a4))->v) = ((((struct o94_int *)(a4))->v));
                    (((struct o9C_uint *)(a4))->v) = 0x0;
                    (((struct o8C_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
                    (((struct o88_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct oA8_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)), 0x1, 0x98));
                    (((struct o90_uint *)(a4))->v) = (*(int *)(((((((struct o6C_int *)(a4))->v)) << 2) + 0x8C1D252C)));
                    t2 = *(int *)0x8C2AFEA0;
                    *(unsigned int *)0x8C2FE7F8 = ((*(int *)0x8C2FE7F8) + 0x1);
                    if (t2 == 0) {
                        (((struct oBC_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, ((((struct oAC_int *)(a4))->v)), 0x11, 0xE, 0xFFFFFFFF));
                    }
                } else {
                    if ((int)(*(int *)0x8C2FE7F8) >= (int)0x5) {
                        FUN_8c0b408c(a4);
                    } else {
                        t2 = (((struct o98_int *)(a4))->v);
                        (((struct o98_uint *)(a4))->v) = (t2 + 0x1);
                        if ((int)(t2 + 0x1) >= (int)(unsigned short)(*(short *)((t0 + 0x2)))) {
                            (((struct o98_uint *)(a4))->v) = 0x0;
                        }
                        t0 = (((struct o9C_int *)(a4))->v);
                        (((struct o9C_uint *)(a4))->v) = (t0 + 0x1);
                        t2 = *(short *)((((((struct o84_int *)(a4))->v)) + 0x2));
                        if ((int)(t0 + 0x1) >= (int)(unsigned short)t2) {
                            (((struct o9C_uint *)(a4))->v) = ((unsigned short)t2 - 1);
                            FUN_8c0b408c(a4);
                        }
                    }
                }
                FUN_8c0bb80c(((((struct o74_int *)(a4))->v)), ((((struct o7C_int *)(a4))->v)), 0x0, ((((struct o80_int *)(a4))->v)), (((((struct o84_int *)(a4))->v))), (float)((((struct o98_int *)(a4))->v)), (float)((((struct o9C_int *)(a4))->v)));
                FUN_8c0bb80c(((((struct oA8_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), 0x0, ((((struct o8C_int *)(a4))->v)), (((((struct o90_int *)(a4))->v))), (float)((((struct o98_int *)(a4))->v)), (float)((((struct o9C_int *)(a4))->v)));
                (((struct o94_uint *)(a4))->v) = 0x0;
                t0 = (((struct oBC_int *)(a4))->v);
                if (t0 != 0) {
                    if (((((struct oA8_int *)(t0))->v)) != 0) {
                        FUN_8c0b408c(t0);
                        (((struct oBC_uint *)(a4))->v) = 0x0;
                    } else {
                        FUN_8c02d310(t0, ((((struct oAC_int *)(a4))->v)));
                    }
                }
            }
        }
        FUN_8c0ba6d8(((((struct o74_int *)(a4))->v)), ((((struct o7C_int *)(a4))->v)), 0x8C1DDD00, (float)((((struct o94_int *)(a4))->v)));
        FUN_8c27a9f8();
        njSetMatrix(0x0, (*(int *)0x8C1DDD04));
        FUN_8c0c54f0(((((struct oAC_int *)(a4))->v)));
        t0 = (((struct oAC_int *)(a4))->v);
        if (((((struct o14C_int *)(t0))->v)) == 0) {
            FUN_8c0c5844(t0, 0x0);
        }
        return (FUN_8c27a8a0());
    }
    return t1;
}



int FUN_8c0279ec(int a4, int a5, int a6, int a7)
{

    register int v0_0;
    register int v0_2;
    register int v0_1;
    register int v0_3;
    register int v0_4;
    v0_1 = a4;
    v0_0 = a5;
    v0_0 = a6;
    v0_0 = a7;
    (((struct o74_uchar *)(v0_1))->v) = (unsigned char)(*(signed char *)(((v0_1 + 0x6D) + 0x0)));
    v0_3 = (((struct o84_int *)(v0_1))->v);
    v0_2 = (v0_3);
    v0_0 = (v0_1);
    if ((v0_3 == 0)) goto L_8C027A24;
    if ((v0_2 == 2)) goto L_8C027A34;
    if ((v0_2 == 3)) goto L_8C027AB0;
    if ((v0_2 != 4)) goto L_8C027A1A;
    v0_3 = (((struct o78_int *)(v0_0))->v);
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C027D40;
    (((struct o70_uint *)(v0_0))->v) = (((((struct o70_int *)(v0_0))->v)) + 0x4);
    v0_2 = (((struct o70_int *)(v0_0))->v);
    (((struct o6C_uchar *)(v0_1))->v) = (*(signed char *)((v0_2 + 0x0)));
    *(unsigned char *)(((v0_1 + 0x6C) + 0x1)) = (*(signed char *)((v0_2 + 0x1)));
    *(unsigned char *)(((v0_1 + 0x6C) + 0x2)) = (*(signed char *)((v0_2 + 0x2)));
    *(unsigned char *)(((v0_1 + 0x6C) + 0x3)) = (*(signed char *)((v0_2 + 0x3)));
    (((struct o78_uint *)(v0_0))->v) = ((unsigned char)(unsigned char)(*(signed char *)(((v0_1 + 0x6C) + 0x0))) & 0xFFFFFF7F);
    L_8C027D46:;
    v0_2 = (0x80);
    if ((((unsigned char)(unsigned char)(*(signed char *)((((((struct o70_int *)(v0_0))->v)) + 0x0))) & 0x80) == 0)) goto L_8C027D6C;
    v0_1 = (((struct oC8_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C027D66;
    *(unsigned int *)((v0_2 + 0x0)) = 0x1;
    L_8C027D66:;
    v0_2 = ((FUN_8c0b408c(v0_0)));
    L_8C027D6C:;
    return v0_2;
    L_8C027D40:;
    (((struct o78_uint *)(v0_0))->v) = (v0_2 - 1);
    goto L_8C027D46;
    L_8C027A1A:;
    goto L_8C027D6C;
    L_8C027AB0:;
    v0_3 = _jtActionGet(0x6A);
    v0_4 = (((struct oC4_int *)(v0_0))->v);
    v0_2 = (v0_4);
    v0_1 = ((_jtActionGet(((((struct o90_int *)(v0_0))->v)))));
    v0_3 = (v0_3);
    if ((v0_4 == 0)) goto L_8C027AD6;
    v0_4 = *(int *)((v0_2 + 0x0));
    v0_2 = (v0_4);
    if ((v0_4 != 1)) goto L_8C027AD6;
    goto L_8C027D6C;
    L_8C027AD6:;
    v0_2 = (((struct oC0_int *)(v0_0))->v);
    if ((((*(int *)(((((v0_2 << 1) + v0_2) << 2) + (((((struct oBC_int *)(v0_0))->v)) + 0x8)))) & 0x1) == 0)) goto L_8C027B5E;
    v0_2 = (0xB8);
    if ((((((struct oB8_int *)(v0_0))->v)) != 0)) goto L_8C027B5E;
    if ((v0_3 == 0)) goto L_8C027B5E;
    v0_4 = ((((struct o4_float *)(((((struct oBC_int *)(v0_0))->v))))->v)) > (FUN_8c0b2f50((v0_3 + v0_2), (((((struct o7C_int *)(v0_0))->v)) + 0x8)));
    v0_3 = ((v0_3 + v0_2));
    if (v0_4) goto L_8C027B22;
    v0_2 = (FUN_8c0d1448()) == 0;
    if (v0_2) goto L_8C027B5E;
    L_8C027B22:;
    v0_2 = (((struct o70_int *)(v0_0))->v);
    (((struct o6C_uchar *)(v0_0))->v) = (*(signed char *)((v0_2 + 0x0)));
    *(unsigned char *)(((v0_0 + 0x6C) + 0x1)) = (*(signed char *)((v0_2 + 0x1)));
    *(unsigned char *)(((v0_0 + 0x6C) + 0x2)) = (*(signed char *)((v0_2 + 0x2)));
    *(unsigned char *)(((v0_0 + 0x6C) + 0x3)) = (*(signed char *)((v0_2 + 0x3)));
    (((struct o78_uint *)(v0_0))->v) = ((unsigned char)(unsigned char)(*(signed char *)(((v0_0 + 0x6C) + 0x0))) & 0xFFFFFF7F);
    FUN_8c01af24((v0_0 + 0x7C), 0x0);
    (((struct oB8_uint *)(v0_0))->v) = 0x1;
    (((struct o90_uint *)(v0_1))->v) = 0x1;
    L_8C027B5E:;
    if (((((((struct o74_int *)(v0_1))->v)) & 0x2) == 0)) goto L_8C027BB8;
    v0_1 = (((struct o258_int *)(v0_1))->v);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C027BB8;
    if ((((((struct o14C_int *)(v0_2))->v)) == 0)) goto L_8C027BB8;
    v0_1 = (((struct oC4_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C027BB8;
    *(unsigned int *)((v0_2 + 0x0)) = 0x1;
    v0_2 = (0x1);
    goto L_8C027D6C;
    L_8C027BB8:;
    v0_1 = (((struct oB8_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 != 0)) goto L_8C027BC4;
    goto L_8C027D6C;
    L_8C027BC4:;
    v0_1 = (((struct o78_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 != 0)) goto L_8C027C08;
    (((struct o70_uint *)(v0_0))->v) = (((((struct o70_int *)(v0_0))->v)) + 0x4);
    v0_1 = (((struct o70_int *)(v0_0))->v);
    (((struct o6C_uchar *)(v0_0))->v) = (*(signed char *)((v0_1 + 0x0)));
    *(unsigned char *)(((v0_0 + 0x6C) + 0x1)) = (*(signed char *)((v0_1 + 0x1)));
    *(unsigned char *)(((v0_0 + 0x6C) + 0x2)) = (*(signed char *)((v0_1 + 0x2)));
    *(unsigned char *)(((v0_0 + 0x6C) + 0x3)) = (*(signed char *)((v0_1 + 0x3)));
    (((struct o78_uint *)(v0_0))->v) = ((unsigned char)(unsigned char)(*(signed char *)(((v0_0 + 0x6C) + 0x0))) & 0xFFFFFF7F);
    L_8C027C0E:;
    v0_2 = (0x80);
    if ((((unsigned char)(unsigned char)(*(signed char *)((((((struct o70_int *)(v0_0))->v)) + 0x0))) & 0x80) != 0)) goto L_8C027C26;
    goto L_8C027D6C;
    L_8C027C26:;
    v0_1 = (((struct oC0_int *)(v0_0))->v);
    v0_3 = *(int *)(((((v0_1 << 1) + v0_1) << 2) + (((((struct oBC_int *)(v0_0))->v)) + 0x8)));
    v0_2 = (v0_3);
    v0_4 = (v0_1);
    v0_1 = (0xC0);
    if (((v0_3 & 0x4) == 0)) goto L_8C027C70;
    v0_1 = (((struct oC4_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C027C50;
    *(unsigned int *)((v0_2 + 0x0)) = 0x2;
    L_8C027C50:;
    v0_2 = ((FUN_8c0b408c(v0_0)));
    goto L_8C027D6C;
    L_8C027C70:;
    if (((v0_2 & 0x2) == 0)) goto L_8C027C80;
    *(unsigned int *)((v0_0 + v0_1)) = 0x0;
    L_8C027C86:;
    v0_1 = (((struct oC0_int *)(v0_0))->v);
    (((struct o7C_uint *)(v0_0))->v) = (*(int *)(((((v0_1 << 1) + v0_1) << 2) + ((((struct oBC_int *)(v0_0))->v)))));
    (((struct o70_uint *)(v0_0))->v) = (((((struct o7C_int *)(v0_0))->v)) + 0x20);
    FUN_8c027d88(v0_0);
    v0_1 = (((struct oC0_int *)(v0_0))->v);
    if ((((*(int *)(((((v0_1 << 1) + v0_1) << 2) + (((((struct oBC_int *)(v0_0))->v)) + 0x8)))) & 0x1) == 0)) goto L_8C027CE4;
    (((struct oB8_uint *)(v0_0))->v) = 0x0;
    L_8C027CEA:;
    v0_2 = ((FUN_8c01af24((v0_0 + 0x7C), 0x0)));
    goto L_8C027D6C;
    L_8C027CE4:;
    (((struct oB8_uint *)(v0_0))->v) = 0x1;
    goto L_8C027CEA;
    L_8C027C80:;
    *(unsigned int *)((v0_0 + v0_1)) = (v0_4 + 0x1);
    goto L_8C027C86;
    L_8C027C08:;
    (((struct o78_uint *)(v0_0))->v) = (v0_2 - 1);
    goto L_8C027C0E;
    L_8C027A34:;
    v0_3 = (((struct o78_int *)(v0_0))->v);
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C027A74;
    (((struct o70_uint *)(v0_0))->v) = (((((struct o70_int *)(v0_0))->v)) + 0x4);
    v0_2 = (((struct o70_int *)(v0_0))->v);
    (((struct o6C_uchar *)(v0_1))->v) = (*(signed char *)((v0_2 + 0x0)));
    *(unsigned char *)(((v0_1 + 0x6C) + 0x1)) = (*(signed char *)((v0_2 + 0x1)));
    *(unsigned char *)(((v0_1 + 0x6C) + 0x2)) = (*(signed char *)((v0_2 + 0x2)));
    *(unsigned char *)(((v0_1 + 0x6C) + 0x3)) = (*(signed char *)((v0_2 + 0x3)));
    (((struct o78_uint *)(v0_0))->v) = ((unsigned char)(unsigned char)(*(signed char *)(((v0_1 + 0x6C) + 0x0))) & 0xFFFFFF7F);
    L_8C027A7A:;
    v0_2 = (0x80);
    if ((((unsigned char)(unsigned char)(*(signed char *)((((((struct o70_int *)(v0_0))->v)) + 0x0))) & 0x80) != 0)) goto L_8C027A92;
    goto L_8C027D6C;
    L_8C027A92:;
    *(unsigned int *)0x8C2EB98C = 0x0;
    v0_2 = ((FUN_8c0b408c(v0_0)));
    goto L_8C027D6C;
    L_8C027A74:;
    (((struct o78_uint *)(v0_0))->v) = (v0_2 - 1);
    goto L_8C027A7A;
    L_8C027A24:;
    v0_2 = ((FUN_8c027da0(v0_1)));
    goto L_8C027D6C;
}


int FUN_8c0ca3d4(int a4, int a5)
{
    int stk[9];
    register int t70;
    register int t94;
    register int t71;
    register int t72;
    register int t1;
    register int t74;
    register int t76;
    register float u86;
    register float u88;
    register int t0;
    register int t73;
    register int t6;
    register float u14;
    register float u32;
    register int t90;
    register int t91;
    register float u4;
    register float u10;
    register int t29;
    register int t51;
    register int t77;
    register int t78;
    register int t83;
    register int t95;
    register int t100;
    register int t111;
    register int t112;
    register int t121;
    register float u25;
    register float u19;
    register float u43;
    register float u37;
    register int t47;
    register int t50;
    register int t53;
    register int t56;
    register int t75;
    register float u81;
    register float u98;
    register float u103;
    register int t113;
    register int t130;
    register int t133;
    register int t137;
    register int t165;
    register int t57;
    register int t166;
    register int t167;
    register int t127;
    register int t128;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = (((struct o4_short *)0x8C2FCA18)->v);
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t1 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    u4 = (float)t1;
    if (0.0f > (float)t1) {
        u4 = ((float)t1 + 4.2949673e+09f);
    }
    t6 = *(int *)((a4 + 0x4));
    t72 = (((struct o6_short *)0x8C2FCA18)->v);
    *(unsigned int *)(((int)stk + 4)) = t6;
    u10 = (float)t6;
    if (0.0f > (float)t6) {
        u10 = ((float)t6 + 4.2949673e+09f);
    }
    u25 = ((float)(unsigned short)t0 / u4);
    if (((float)(unsigned short)t0 / u4) > 1.0f) {
        u14 = (float)((unsigned short)t0 - t1);
        if (0.0f > (float)((unsigned short)t0 - t1)) {
            u14 = ((float)((unsigned short)t0 - t1) + 4.2949673e+09f);
        }
        u19 = (u14 * 0.5f);
        if ((u14 * 0.5f) > 2.14748365e+09f) {
            u19 = (((u14 * 0.5f)) + -4.2949673e+09f);
        }
        *(unsigned int *)(((int)stk + 12)) = (int)u19;
        u25 = 1.0f;
    }
    u43 = ((float)(unsigned short)t72 / u10);
    if (((float)(unsigned short)t72 / u10) > 1.0f) {
        t29 = *(int *)(((int)stk + 4));
        u32 = (float)((unsigned short)t72 - t29);
        if (0.0f > (float)((unsigned short)t72 - t29)) {
            u32 = ((float)((unsigned short)t72 - t29) + 4.2949673e+09f);
        }
        u37 = (u32 * 0.5f);
        if ((u32 * 0.5f) > 2.14748365e+09f) {
            u37 = (((u32 * 0.5f)) + -4.2949673e+09f);
        }
        *(unsigned int *)(((int)stk + 8)) = (int)u37;
        u43 = 1.0f;
    }
    t47 = *(int *)((a4 + 0x10));
    t50 = *(int *)((a4 + 0x8));
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) - (*(int *)((a4 + 0x14))));
    t51 = (t1 - t47);
    if ((unsigned int)(t1 - t47) >= (unsigned int)t50) {
        t51 = t50;
    }
    t53 = *(int *)((a4 + 0xC));
    if ((unsigned int)(*(int *)(((int)stk + 4))) >= (unsigned int)t53) {
        *(unsigned int *)(((int)stk + 4)) = t53;
    }
    t56 = *(int *)((a4 + 0x18));
    t57 = *(signed char *)0x8C2FCA23;
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = t56;
    if ((unsigned char)t57 == 0) {
        FUN_8c27a488(0x8C2FCA20, t56, 0x4);
        (((struct oB_uchar *)0x8C2FCA18)->v) = 0xFF;
    } else {
        t71 = 0x8C2FCA1C;
    }
    *(unsigned int *)(((int)stk + 16)) = 0xFFFFFFFF;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    t75 = *(int *)(((int)stk + 16));
    if ((unsigned int)(*(int *)(((int)stk + 4))) > (unsigned int)0x0) {
        t70 = 0x0;
        for (;;) {
            t77 = *(int *)((a4 + 0x14));
            t78 = *(int *)(((((int)stk + 0) + 0x14) + 0x0));
            u81 = (float)(t77 + t78);
            if (0.0f > (float)(t77 + t78)) {
                u81 = ((float)(t77 + t78) + 4.2949673e+09f);
            }
            t83 = *(int *)(((int)stk + 8));
            u86 = (float)t83;
            if (0.0f > (float)t83) {
                u86 = ((float)t83 + 4.2949673e+09f);
            }
            u88 = (u81 * u43);
            if ((*(int *)(((int)stk + 16))) != (int)(u88 + u86)) {
                t90 = (((struct o4_short *)0x8C2FCA18)->v);
                t76 = 0x0;
                *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = (int)(u88 + u86);
                t91 = *(int *)(((int)stk + 0));
                if ((unsigned int)t51 > (unsigned int)t76) {
                    t73 = (*(int *)(((((int)stk + 0) + 0x18) + 0x0)));
                    t73 = (t73 + (t76 << 2));
                    t94 = (((int)stk + 0) + 0x18);
                    for (;;) {
                        t95 = *(int *)((a4 + 0x10));
                        u98 = (float)(t95 + t76);
                        if (0.0f > (float)(t95 + t76)) {
                            u98 = ((float)(t95 + t76) + 4.2949673e+09f);
                        }
                        t100 = *(int *)(((int)stk + 12));
                        u103 = (float)t100;
                        if (0.0f > (float)t100) {
                            u103 = ((float)t100 + 4.2949673e+09f);
                        }
                        t74 = (int)(((u98 * u25)) + u103);
                        if (t75 == t74) {
                        } else {
                            t71 = ((int)stk + 0);
                            t72 = t73;
                            t71 = (t71 + 0x1C);
                            t75 = t74;
                            FUN_8c27a488(t71, t72, 0x4);
                            t70 = 0x8C2FCA1C;
                            if ((unsigned char)(*(signed char *)((t70 + 0x7))) == 0x80) {
                                *(unsigned short *)((((((int)(u88 + u86) * (unsigned short)t90) << 1) + t91) + (t74 << 1))) = 0x8000;
                            } else {
                                t111 = *(signed char *)(((int)stk + 30));
                                t112 = *(signed char *)((t70 + 0x6));
                                t113 = ((unsigned char)(unsigned char)t111 - (unsigned char)t112);
                                if ((int)((unsigned char)(unsigned char)t111 - (unsigned char)t112) < 0) {
                                    t113 = (-((unsigned char)(unsigned char)t111 - (unsigned char)t112));
                                }
                                t71 = 0x8C2FCA1C;
                                t70 = (unsigned char)(unsigned char)(*(signed char *)(((int)stk + 29)));
                                t70 = (t70 - (unsigned char)(*(signed char *)((t71 + 0x5))));
                                if ((int)t70 < 0) {
                                    t70 = (-t70);
                                }
                                t72 = 0x8C2FCA1C;
                                t71 = (unsigned char)(unsigned char)(*(signed char *)(((int)stk + 28)));
                                t71 = (t71 - (unsigned char)(*(signed char *)((t72 + 0x4))));
                                if ((int)t71 < 0) {
                                    t71 = (-t71);
                                }
                                t121 = (((struct o0_int *)0x8C2FCA18)->v);
                                if (((unsigned int)t121 >= (unsigned int)t113) && (((unsigned int)t121 >= (unsigned int)t70) && ((unsigned int)t121 >= (unsigned int)t71))) {
                                    *(unsigned short *)((((((int)(u88 + u86) * (unsigned short)t90) << 1) + t91) + (t74 << 1))) = 0x0;
                                } else {
                                    *(unsigned short *)((((((int)(u88 + u86) * (unsigned short)t90) << 1) + t91) + (t74 << 1))) = 0x8000;
                                }
                                t127 = t71;
                                t128 = t72;
                            }
                            t94 = 0x1E;
                            t71 = t127;
                            t72 = t128;
                            t94 = (t94 + ((int)stk + 0));
                            t130 = *(signed char *)((t94 + 0x0));
                            t70 = t130;
                            t70 = (unsigned char)t70;
                            t70 = (unsigned char)t70;
                            if ((unsigned int)0xFC > (unsigned int)t70) {
                                t94 = 0x1E;
                                t94 = (t94 + ((int)stk + 0));
                                *(unsigned char *)((t94 + 0x0)) = ((unsigned char)t130 + 0x4);
                            }
                            t94 = 0x1D;
                            t94 = (t94 + ((int)stk + 0));
                            t133 = *(signed char *)((t94 + 0x0));
                            t70 = t133;
                            t70 = (unsigned char)t70;
                            t70 = (unsigned char)t70;
                            if ((unsigned int)0xFC > (unsigned int)t70) {
                                t94 = 0x1D;
                                t94 = (t94 + ((int)stk + 0));
                                *(unsigned char *)((t94 + 0x0)) = ((unsigned char)t133 + 0x4);
                            }
                            t94 = 0x1C;
                            t94 = (t94 + ((int)stk + 0));
                            t137 = *(signed char *)((t94 + 0x0));
                            t70 = t137;
                            t70 = (unsigned char)t70;
                            t70 = (unsigned char)t70;
                            if ((unsigned int)0xFC > (unsigned int)t70) {
                                t94 = 0x1C;
                                t94 = (t94 + ((int)stk + 0));
                                *(unsigned char *)((t94 + 0x0)) = ((unsigned char)t137 + 0x4);
                            }
                            t70 = ((((int)(u88 + u86) * (unsigned short)t90) << 1) + t91);
                            t74 = (t74 << 1);
                            t70 = (t70 + t74);
                            t71 = (unsigned char)(unsigned char)(*(signed char *)(((int)stk + 30)));
                            t72 = (*(short *)((t70 + 0x0)));
                            t71 = (t71 & 0xF8);
                            t71 = (t71 << 7);
                            t72 = (t72 | t71);
                            *(unsigned short *)((t70 + 0x0)) = t72;
                            t71 = 0xFFFFFFFD;
                            t72 = (*(short *)((t70 + 0x0)));
                            t72 = (t72 | (((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 29))) & 0xF8) << 2));
                            *(unsigned short *)((t70 + 0x0)) = t72;
                            t72 = (*(short *)((t70 + 0x0)));
                            t72 = (t72 | ((int)((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 28))) & 0xF8) << (int)t71));
                            *(unsigned short *)((t70 + 0x0)) = t72;
                        }
                        t76 = (t76 + 0x1);
                        t73 = (t73 + 0x4);
                        if ((unsigned int)t51 > (unsigned int)t76) continue;
                        break;
                    }
                }
            }
            t165 = *(int *)(((((int)stk + 0) + 0x14) + 0x0));
            t166 = *(int *)((a4 + 0x8));
            *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = (t165 + 0x1);
            t70 = (t165 + 0x1);
            t167 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((*(int *)(((((int)stk + 0) + 0x18) + 0x0))) + (t166 << 2));
            if ((unsigned int)t167 > (unsigned int)t70) continue;
            break;
        }
    }
    return 0x0;
}


