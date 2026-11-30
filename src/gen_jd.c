/* Straight-line functions with calls and guards (batch gen_jd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_8c013e94(int, int);
int FUN_8c02d310(int, int);
int FUN_8c04d274(int);
int FUN_8c050a7c(int);
int FUN_8c05899c(int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0c2c34(int);
int FUN_8c0c3d08(int);
int FUN_8c0c3eac(float, float);
int FUN_8c0c3ed4(float, float);
int FUN_8c0c4a40(void);
int FUN_8c0ca8a4(int, float);
int FUN_8c0caa14(int, float);
int FUN_8c104670(float, float, float);
int FUN_8c236c9a(int);
int FUN_8c272f2c(int);
int FUN_8c282690(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int jtColiMoveGroundMalloc(int);
int jtStageGetStageObjectID(int, int);
int njCnkEasyDrawMotion(int, int, float);
int njControl3D(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njSetTexture(int);
int thunk_syFree_8c0b6ebc(int);
int thunk_syFree_8c0b75f8(int);
int thunk_syFree_8c0b78c4(int);
int FUN_8c089fa4(int a4, int a5);
int FUN_8c08a0ec(int a4, int a5);
int FUN_8c08a234(int a4, int a5);
int FUN_8c04cef8(int a4, int a5);
int FUN_8c0507b4(int a4, int a5);
int FUN_8c058824(int a4);
int FUN_8c0508d0(int a4);
int FUN_8c050cf0(int a4);
int FUN_8c0509a0(int a4);
int FUN_8c06a1a0(int a4);
int FUN_8c06af5c(int a4);
int FUN_8c04d824(int a4);
int FUN_8c05ac18(int a4);
int FUN_8c0eba80(int a4);
int FUN_8c0588f8(int a4);
int FUN_8c05a7d8(int a4, int a5, int a6);
int FUN_8c0a5484(int a4);
int FUN_8c0e2ff4(int a4);
int FUN_8c04a30c(int a4, int a5, int a6);
int FUN_8c04ce7c(int a4, int a5, int a6);
int FUN_8c04d420(int a4, int a5, int a6);
int FUN_8c0585ec(int a4, int a5, int a6);
int FUN_8c05c918(int a4, int a5, int a6);
int FUN_8c069d9c(int a4, int a5, int a6);
int FUN_8c06ab60(int a4, int a5, int a6);
int FUN_8c09b5f8(int a4, int a5, int a6);
int FUN_8c0a5288(int a4, int a5, int a6);
int FUN_8c0df1a0(int a4, int a5, int a6);
int FUN_8c0e2a1c(int a4, int a5, int a6);
int FUN_8c0eae3c(int a4, int a5, int a6);
int FUN_8c0eb718(int a4, int a5, int a6);
int FUN_8c0df768(int a4);
int FUN_8c0eb450(int a4);
int FUN_8c04a714(int a4);
int FUN_8c04d1fc(int a4);
int FUN_8c09b9ec(int a4);
int FUN_8c0df3ac(int a4);
int FUN_8c0eb0a0(int a4);
int FUN_8c050c48(int a4, int a5);
int FUN_8c0e2c88(int a4);
int FUN_8c04a4ec(int a4);
int FUN_8c04d018(int a4);
int FUN_8c04d638(int a4);
int FUN_8c0587f0(int a4);
int FUN_8c05a9f8(int a4);
int FUN_8c05cb68(int a4);
int FUN_8c069fe4(int a4);
int FUN_8c06ada0(int a4);
int FUN_8c09b7d8(int a4);
int FUN_8c0eb930(int a4);
int FUN_8c050cd0(int a4);
int FUN_8c0a5430(int a4);

int FUN_8c089fa4(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a5 + 0x0));
    (((struct oD0_uint *)(a4))->v) = (*(int *)((((unsigned char)(unsigned char)t0 << 2) + 0x8C1B808C)));
    (((struct oD4_uint *)(a4))->v) = (*(int *)((((unsigned char)(unsigned char)t0 << 2) + 0x8C1B7FAC)));
    (((struct oD8_uint *)(a4))->v) = 0x8C1B816C;
    (((struct oDC_uint *)(a4))->v) = 0x8C1B81D8;
    (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oD8_int *)(a4))->v)) + ((unsigned char)(*(signed char *)((a5 + 0x1))) << 2))));
    if (((((struct oD4_int *)(a4))->v)) == 0) {
        FUN_8c0b408c(a4);
    }
    (((struct o98_uint *)(a4))->v) = 0x3;
    (((struct oA0_uint *)(a4))->v) = ((((unsigned char)(unsigned char)t0 << 2) << 1) + 0x8C1BAD40);
    (((struct oA4_uint *)(a4))->v) = ((((unsigned char)(*(signed char *)((a5 + 0x1))) << 2) << 1) + 0x8C1BAFA0);
    (((struct oE4_uint *)(a4))->v) = 0x0;
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x1;
    (((struct oF0_uint *)(a4))->v) = (_jtActionGet(0x6A));
    (((struct oCC_uint *)(a4))->v) = a5;
    (((struct oF4_uint *)(a4))->v) = 0x0;
    (((struct o90_float *)(a4))->v) = (*(float *)((((((struct oA4_int *)(a4))->v)) + 0x0)));
    (((struct oF8_uint *)(a4))->v) = (unsigned char)a4;
    t0 = *(signed char *)((a5 + 0x0));
    t1 = (unsigned char)(unsigned char)t0;
    if (((unsigned char)(unsigned char)t0 != 43) && ((unsigned char)(unsigned char)t0 != 44)) {
        (((struct oE8_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
        return 0xE8;
    }
    return t1;
}

int FUN_8c08a0ec(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a5 + 0x0));
    (((struct oD0_uint *)(a4))->v) = (*(int *)((((unsigned char)(unsigned char)t0 << 2) + 0x8C1B82E8)));
    (((struct oD4_uint *)(a4))->v) = (*(int *)((((unsigned char)(unsigned char)t0 << 2) + 0x8C1B81FC)));
    (((struct oD8_uint *)(a4))->v) = 0x8C1B83D4;
    (((struct oDC_uint *)(a4))->v) = 0x8C1B8440;
    (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oD8_int *)(a4))->v)) + ((unsigned char)(*(signed char *)((a5 + 0x1))) << 2))));
    if (((((struct oD4_int *)(a4))->v)) == 0) {
        FUN_8c0b408c(a4);
    }
    (((struct o98_uint *)(a4))->v) = 0x3;
    (((struct oA0_uint *)(a4))->v) = ((((unsigned char)(unsigned char)t0 << 2) << 1) + 0x8C1BAD40);
    (((struct oA4_uint *)(a4))->v) = ((((unsigned char)(*(signed char *)((a5 + 0x1))) << 2) << 1) + 0x8C1BAFA0);
    (((struct oE4_uint *)(a4))->v) = 0x0;
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x1;
    (((struct oF0_uint *)(a4))->v) = (_jtActionGet(0x6A));
    (((struct oCC_uint *)(a4))->v) = a5;
    (((struct oF4_uint *)(a4))->v) = 0x0;
    (((struct o90_float *)(a4))->v) = (*(float *)((((((struct oA4_int *)(a4))->v)) + 0x0)));
    (((struct oF8_uint *)(a4))->v) = (unsigned char)a4;
    t0 = *(signed char *)((a5 + 0x0));
    t1 = (unsigned char)(unsigned char)t0;
    if (((unsigned char)(unsigned char)t0 != 43) && ((unsigned char)(unsigned char)t0 != 44)) {
        (((struct oE8_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
        return 0xE8;
    }
    return t1;
}

int FUN_8c08a234(int a4, int a5)
{
    register int t0;

    t0 = *(signed char *)((a5 + 0x0));
    if ((unsigned int)0x3B > (unsigned int)(unsigned char)(unsigned char)t0) {
        FUN_8c0b408c(a4);
    }
    (((struct oD0_uint *)(a4))->v) = (*(int *)(((((unsigned char)(unsigned char)t0 - 59) << 2) + 0x8C1B84A8)));
    (((struct oD4_uint *)(a4))->v) = (*(int *)(((((unsigned char)(unsigned char)t0 - 59) << 2) + 0x8C1B8464)));
    (((struct oD8_uint *)(a4))->v) = 0x8C1B84EC;
    (((struct oDC_uint *)(a4))->v) = 0x8C1B8558;
    (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oD8_int *)(a4))->v)) + ((unsigned char)(*(signed char *)((a5 + 0x1))) << 2))));
    if (((((struct oD4_int *)(a4))->v)) == 0) {
        FUN_8c0b408c(a4);
    }
    (((struct o98_uint *)(a4))->v) = 0x3;
    (((struct oA0_uint *)(a4))->v) = ((((unsigned char)(unsigned char)t0 << 2) << 1) + 0x8C1BAD40);
    (((struct oA4_uint *)(a4))->v) = ((((unsigned char)(*(signed char *)((a5 + 0x1))) << 2) << 1) + 0x8C1BAFA0);
    (((struct oE4_uint *)(a4))->v) = 0x0;
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x1;
    (((struct oF0_uint *)(a4))->v) = (_jtActionGet(0x6A));
    (((struct oCC_uint *)(a4))->v) = a5;
    (((struct oF4_uint *)(a4))->v) = 0x0;
    (((struct o90_float *)(a4))->v) = (*(float *)((((((struct oA4_int *)(a4))->v)) + 0x0)));
    (((struct oF8_uint *)(a4))->v) = (unsigned char)a4;
    (((struct oE8_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    return 0xE8;
}

int FUN_8c04cef8(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oA0_uint *)(a4))->v) = t2;
    (((struct o98_uint *)(a4))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct oA8_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct oAC_uint *)(a4))->v) = t2;
    (((struct oA4_uint *)(a4))->v) = ((((struct oA8_int *)(a4))->v));
    (((struct oB0_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    (((struct oB8_uint *)(a4))->v) = (jtColiMoveGroundMalloc((*(int *)((((((struct o8_int *)0x8C2E4B5C)->v)) + (t0 << 2))))));
    t0 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct oCC_uint *)(a4))->v) = 0x1;
    (((struct oC4_uint *)(a4))->v) = 0x0;
    return (FUN_8c04d274(a4));
}

int FUN_8c0507b4(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o78_uint *)(a4))->v) = (*(int *)((((((struct o18_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct o10_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct o7C_uint *)(a4))->v) = t2;
    (((struct o74_uint *)(a4))->v) = ((((struct o78_int *)(a4))->v));
    (((struct o84_uint *)(a4))->v) = (*(int *)((((((struct o14_int *)0x8C2E4B5C)->v)) + (t0 << 2))));
    t1 = (((struct oC_int *)0x8C2E4B5C)->v);
    t2 = 0x0;
    if (t1 != 0) {
        t2 = (*(int *)((t1 + (t0 << 2))));
    }
    (((struct o88_uint *)(a4))->v) = t2;
    (((struct o80_uint *)(a4))->v) = ((((struct o84_int *)(a4))->v));
    (((struct o8C_float *)(a4))->v) = ((((struct o0_float *)0x8C2E4B5C)->v));
    t0 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o90_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x90) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x90) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o9C_float *)(a4))->v) = 0.5f;
    (((struct oA4_float *)(a4))->v) = 0.0f;
    (((struct oA8_float *)(a4))->v) = 0.5f;
    (((struct oAC_float *)(a4))->v) = 0.0f;
    (((struct oA0_float *)(a4))->v) = 1.0f;
    (((struct oB0_uint *)(a4))->v) = 0x0;
    return (FUN_8c050a7c(a4));
}

int FUN_8c058824(int a4)
{
    int t0;
    register int t1;

    t1 = (((struct o70_int *)(a4))->v);
    switch (t1) {
    case 0:
        t1 = (((struct oB8_int *)(a4))->v);
        if ((t1 != 0) && (t0 = *(int *)((t1 + 0x4)), t0 == 106)) {
            (((struct oB0_float *)(a4))->v) = 0.0f;
            (((struct o70_uint *)(a4))->v) = 0x1;
        }
        FUN_8c05899c(a4);
        break;
    case 1:
        (((struct oB0_float *)(a4))->v) = (((((struct oB0_float *)(a4))->v)) + 1.20000005f);
        if (((((struct oB0_float *)(a4))->v)) > (float)((unsigned short)(*(short *)((((((struct oAC_int *)(a4))->v)) + 0x2))) - 1)) {
            (((struct oB0_float *)(a4))->v) = 0.0f;
            (((struct o70_uint *)(a4))->v) = 0x2;
        }
        FUN_8c05899c(a4);
        break;
    case 2:
        FUN_8c05899c(a4);
        break;
    }
    t0 = (((struct oBC_int *)(a4))->v);
    t1 = 0xBC;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oBC_uint *)(a4))->v) = 0x0;
            return 0xBC;
        } else {
            return (FUN_8c02d310(t0, (a4 + 0x74)));
        }
    }
    return t1;
}

int FUN_8c0508d0(int a4)
{
    register int t0;
    register int t20;

    t0 = (((struct o70_int *)(a4))->v);
    if (t0 == 0) {
        (((struct o70_uint *)(a4))->v) = 0x1;
    }
    if ((t0 == 0) || (t0 == 1)) {
        (((struct o9C_float *)(a4))->v) = (((((struct o9C_float *)(a4))->v)) + 0.00666666683f);
        (((struct oA0_float *)(a4))->v) = (((((struct oA0_float *)(a4))->v)) + -0.0133333337f);
        (((struct o90_float *)(a4))->v) = (((((struct o90_float *)(a4))->v)) + ((((struct oA4_float *)(a4))->v)));
        (((struct o94_float *)(a4))->v) = (((((struct o94_float *)(a4))->v)) + ((((struct oA8_float *)(a4))->v)));
        (((struct o98_float *)(a4))->v) = (((((struct o98_float *)(a4))->v)) + ((((struct oAC_float *)(a4))->v)));
        if (0.0f > ((((struct oA0_float *)(a4))->v))) {
            (((struct oA0_float *)(a4))->v) = 0.0f;
            (((struct o70_uint *)(a4))->v) = 0x2;
        }
        return (FUN_8c050a7c(a4));
    } else {
        t20 = t0;
        if (t0 != 2) {
        } else {
            return (FUN_8c0b408c(a4));
        }
    }
    return t20;
}

int FUN_8c050cf0(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o70_int *)(a4))->v);
    if (t0 == 0) {
        (((struct o70_uint *)(a4))->v) = 0x1;
    }
    t1 = t0;
    if ((t0 == 0) || (t0 == 1)) {
        (((struct o80_uint *)(a4))->v) = (((((struct o80_int *)(a4))->v)) + 0x1);
        t0 = FUN_8c013e94(((((struct o80_int *)(a4))->v)), 0x6);
        t1 = t0;
        if (t0 == 0) {
            (((struct o8_uint *)0x8C2E4B64)->v) = 0x8C10B284;
            (((struct o4_uint *)0x8C2E4B64)->v) = 0x8C10B3F0;
            (((struct o0_uint *)0x8C2E4B64)->v) = 0x8C10B55C;
            (((struct o10_uint *)0x8C2E4B64)->v) = 0x8C10AFAC;
            (((struct oC_uint *)0x8C2E4B64)->v) = 0x8C10B118;
            t0 = jtStageGetStageObjectID(0x69D, 0x79C);
            t1 = t0;
            if ((int)t0 >= 0) {
                return (_jtActionSetInit(a4, 0x8C0508D0, 0x8C0509A0, 0x8C0507B4, 0x8C0508C4, 0xB4, (t0), (((((struct o6C_int *)(a4))->v))), 0x0));
            }
        }
    }
    return t1;
}

int FUN_8c0509a0(int a4)
{
    int stk[4];
    register float u11;
    register int t2;
    register int t20;
    register int t3;

    t2 = FUN_8c0c3ed4(((((struct o90_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    t20 = t2;
    if (t2 != 0) {
        t3 = FUN_8c0c3d08((a4 + 0x90));
        t20 = t3;
        if (t3 != 0) {
            *(float *)(((int)stk + 0)) = ((((struct oA0_float *)(a4))->v));
            (((struct o4_float *)(((int)stk + 0)))->v) = 1.0f;
            (((struct o8_float *)(((int)stk + 0)))->v) = 1.0f;
            (((struct oC_float *)(((int)stk + 0)))->v) = 1.0f;
            njControl3D(0x10);
            FUN_8c272f2c(((int)stk + 0));
            njSetTexture(((((struct o80_int *)(a4))->v)));
            njPushMatrix(0x0);
            FUN_8c282690(0x0);
            u11 = (((struct o9C_float *)(a4))->v);
            FUN_8c104670(u11, u11, u11);
            FUN_8c0ca8a4(((((struct o74_int *)(a4))->v)), (*(float *)0x8C2E4A1C));
            return (njPopMatrix(0x1));
        }
    }
    return t20;
}

int FUN_8c06a1a0(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o78_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x78));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct oA8_int *)(a4))->v)));
            if (((((struct o74_int *)(a4))->v)) == 0) {
                t0 = (FUN_8c0ca8a4(((((struct o9C_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
            } else {
                t0 = (FUN_8c0b93c4(((((struct o9C_int *)(a4))->v)), ((((struct oB8_int *)(a4))->v)), 0x1, ((((struct oBC_float *)(a4))->v))));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c06af5c(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o78_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x78));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct oA8_int *)(a4))->v)));
            if (((((struct o74_int *)(a4))->v)) == 0) {
                t0 = (FUN_8c0ca8a4(((((struct o9C_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
            } else {
                t0 = (FUN_8c0b93c4(((((struct o9C_int *)(a4))->v)), ((((struct oB8_int *)(a4))->v)), 0x1, ((((struct oBC_float *)(a4))->v))));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c04d824(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct o9C_int *)(a4))->v)));
            if (((((struct o70_int *)(a4))->v)) == 0) {
                t0 = (FUN_8c0ca8a4(((((struct o90_int *)(a4))->v)), (*(float *)0x8C2E4A1C)));
            } else {
                t0 = (FUN_8c0b93c4(((((struct o90_int *)(a4))->v)), ((((struct oAC_int *)(a4))->v)), 0x1, ((((struct oB0_float *)(a4))->v))));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c05ac18(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct o9C_int *)(a4))->v)));
            if (((((struct o70_int *)(a4))->v)) == 0) {
                t0 = (FUN_8c0ca8a4(((((struct o90_int *)(a4))->v)), (*(float *)0x8C2E4A1C)));
            } else {
                t0 = (FUN_8c0b93c4(((((struct o90_int *)(a4))->v)), ((((struct oAC_int *)(a4))->v)), 0x1, ((((struct oB8_float *)(a4))->v))));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c0eba80(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct o9C_int *)(a4))->v)));
            if (((((struct o70_int *)(a4))->v)) == 0) {
                t0 = (FUN_8c0ca8a4(((((struct o90_int *)(a4))->v)), (*(float *)0x8C2E4A08)));
            } else {
                t0 = (FUN_8c0b93c4(((((struct o90_int *)(a4))->v)), ((((struct oAC_int *)(a4))->v)), 0x1, ((((struct oB0_float *)(a4))->v))));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c0588f8(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x0);
            njSetTexture(((((struct o9C_int *)(a4))->v)));
            if (((((struct o70_int *)(a4))->v)) == 0) {
                t0 = (FUN_8c0ca8a4(((((struct o90_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
            } else {
                t0 = (FUN_8c0b93c4(((((struct o90_int *)(a4))->v)), ((((struct oAC_int *)(a4))->v)), 0x1, ((((struct oB0_float *)(a4))->v))));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c05a7d8(int a4, int a5, int a6)
{
    register int t11;
    register int t0;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t11 = 0x0;
    if ((int)t0 >= 0) {
        t11 = _jtActionSetInit(a4, 0x8C05AA2C, 0x8C05AC18, 0x8C05A870, 0x8C05A9F8, 0xCC, (t0), a5, 0x20);
        if (t11 != 0) {
            (((struct oC8_uint *)(t11))->v) = a6;
            if ((*(int *)((a5 + 0x0))) == 17) {
                (((struct oBC_float *)(t11))->v) = 0.600000024f;
            }
        }
    }
    return t11;
}

int FUN_8c0a5484(int a4)
{
    register int t2;
    register int t12;

    t2 = FUN_8c0c3ed4(((((struct o94_float *)(a4))->v)), ((((struct o9C_float *)(a4))->v)));
    t12 = t2;
    if (t2 != 0) {
        FUN_8c0c4a40();
        *(unsigned char *)((((((struct o90_int *)(a4))->v)) + 0x0)) = (int)((((struct oAC_float *)(a4))->v));
        FUN_8c0c4a40();
        njControl3D(0x400);
        njSetTexture(((((struct o80_int *)(a4))->v)));
        return (FUN_8c236c9a(((((struct o74_int *)(a4))->v))));
    }
    return t12;
}

int FUN_8c0e2ff4(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o78_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x78));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct oA8_int *)(a4))->v)));
            return (njCnkEasyDrawMotion(((((struct o9C_int *)(a4))->v)), ((((struct oB4_int *)(a4))->v)), ((((struct oB8_float *)(a4))->v))));
        }
    }
    return t1;
}

int FUN_8c04a30c(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x51D, 0x61C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C04A520, 0x8C04A714, 0x8C04A388, 0x8C04A4EC, 0xDC, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oC0_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c04ce7c(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C04D04C, 0x8C04D1FC, 0x8C04CEF8, 0x8C04D018, 0xD0, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oCC_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c04d420(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C04D66C, 0x8C04D824, 0x8C04D49C, 0x8C04D638, 0xCC, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oC8_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c0585ec(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C058824, 0x8C0588F8, 0x8C058668, 0x8C0587F0, 0xC8, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oC4_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c05c918(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C05CD58, 0x8C05CE64, 0x8C05C994, 0x8C05CB68, 0xD8, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oD0_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c069d9c(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C06A018, 0x8C06A1A0, 0x8C069E18, 0x8C069FE4, 0xD4, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oD0_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c06ab60(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C06ADD4, 0x8C06AF5C, 0x8C06ABDC, 0x8C06ADA0, 0xD4, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oD0_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c09b5f8(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C09B80C, 0x8C09B9EC, 0x8C09B674, 0x8C09B7D8, 0xD0, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oCC_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c0a5288(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C0A5450, 0x8C0A5484, 0x8C0A5304, 0x8C0A5430, 0xBC, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oB8_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c0df1a0(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x51D, 0x61C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C0DF40C, 0x8C0DF768, 0x8C0DF21C, 0x8C0DF3AC, 0xF4, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oD8_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c0e2a1c(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x51D, 0x61C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C0E2CD4, 0x8C0E2FF4, 0x8C0E2A98, 0x8C0E2C88, 0x108, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oEC_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c0eae3c(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x51D, 0x61C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C0EB100, 0x8C0EB450, 0x8C0EAEB8, 0x8C0EB0A0, 0x108, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oEC_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c0eb718(int a4, int a5, int a6)
{
    register int t6;
    register int t0;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t6 = 0x0;
    if ((int)t0 >= 0) {
        t6 = _jtActionSetInit(a4, 0x8C0EB964, 0x8C0EBA80, 0x8C0EB794, 0x8C0EB930, 0xCC, (t0), a5, 0x0);
        if (t6 != 0) {
            (((struct oC8_uint *)(t6))->v) = a6;
        }
    }
    return t6;
}

int FUN_8c0df768(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o78_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x78));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct oA4_int *)(a4))->v)));
            return (FUN_8c0ca8a4(((((struct o9C_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
        }
    }
    return t1;
}

int FUN_8c0eb450(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o78_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x78));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct oA8_int *)(a4))->v)));
            return (FUN_8c0caa14(((((struct o9C_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
        }
    }
    return t1;
}

int FUN_8c04a714(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct o98_int *)(a4))->v)));
            return (FUN_8c0ca8a4(((((struct o8C_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
        }
    }
    return t1;
}

int FUN_8c04d1fc(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct oA4_int *)(a4))->v)));
            return (FUN_8c0ca8a4(((((struct o98_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
        }
    }
    return t1;
}

int FUN_8c09b9ec(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct oA4_int *)(a4))->v)));
            return (FUN_8c0ca8a4(((((struct o98_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
        }
    }
    return t1;
}

int FUN_8c0df3ac(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct oAC_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    t0 = (((struct oB0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b6ebc(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = *(int *)((t0 + 0x1C));
    t2 = (t1 & 0x8);
    if ((t1 & 0x8) != 0) {
        *(unsigned int *)((t0 + 0x1C)) = (t1 & 0xFFFFFFF7);
        t0 = (((struct o6C_int *)(a4))->v);
        *(unsigned int *)((t0 + 0x20)) = 0x0;
        return t0;
    }
    return t2;
}

int FUN_8c0eb0a0(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct oC0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    t0 = (((struct oC4_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b6ebc(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = *(int *)((t0 + 0x1C));
    t2 = (t1 & 0x8);
    if ((t1 & 0x8) != 0) {
        *(unsigned int *)((t0 + 0x1C)) = (t1 & 0xFFFFFFF7);
        t0 = (((struct o6C_int *)(a4))->v);
        *(unsigned int *)((t0 + 0x20)) = 0x0;
        return t0;
    }
    return t2;
}

int FUN_8c050c48(int a4, int a5)
{
    register int t0;
    register int t4;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t4 = 0x0;
    if ((int)t0 >= 0) {
        return (_jtActionSetInit(a4, 0x8C050CF0, 0x8C050DE4, 0x8C050CB4, 0x8C050CD0, 0x84, (t0), a5, 0x0));
    }
    return t4;
}

int FUN_8c0e2c88(int a4)
{
    register int t0;

    t0 = (((struct oC4_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    t0 = (((struct oC8_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b6ebc(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c04a4ec(int a4)
{
    register int t0;

    t0 = (((struct oAC_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c04d018(int a4)
{
    register int t0;

    t0 = (((struct oB8_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c04d638(int a4)
{
    register int t0;

    t0 = (((struct oB8_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c0587f0(int a4)
{
    register int t0;

    t0 = (((struct oB4_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c05a9f8(int a4)
{
    register int t0;

    t0 = (((struct oB0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c05cb68(int a4)
{
    register int t0;

    t0 = (((struct oC0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c069fe4(int a4)
{
    register int t0;

    t0 = (((struct oC0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c06ada0(int a4)
{
    register int t0;

    t0 = (((struct oC0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c09b7d8(int a4)
{
    register int t0;

    t0 = (((struct oB8_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c0eb930(int a4)
{
    register int t0;

    t0 = (((struct oB8_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c050cd0(int a4)
{
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c0a5430(int a4)
{
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}
