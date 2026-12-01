/* Straight-line functions with calls and guards (batch gen_ls): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o160_float { char p[0x160]; float v; };
struct o190_int { char p[0x190]; int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1BC_int { char p[0x1BC]; int v; };
struct o1C0_int { char p[0x1C0]; int v; };
struct o1D8_float { char p[0x1D8]; float v; };
struct o1DC_float { char p[0x1DC]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o54_float { char p[0x54]; float v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o86_short { char p[0x86]; short v; };
struct o86_ushort { char p[0x86]; unsigned short v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
int FUN_8c06e60c(int, int);
int FUN_8c06fe18(int);
int FUN_8c09d1f4(int);
int FUN_8c0be738(int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c0a2b70(int a4, int a5);
int FUN_8c09c820(int a4, int a5);

int FUN_8c0a2b70(int a4, int a5)
{
    register int t11;

    (((struct o4C_uint *)(a5))->v) = (FUN_8c0be738(((((struct o190_int *)(a4))->v)), ((((struct o1B8_int *)(a4))->v))));
    if (((((struct o1BC_int *)(a4))->v)) != 0) {
        (((struct o50_ushort *)(a5))->v) = (int)((((struct o1D8_float *)(a4))->v));
    } else {
        (((struct o50_ushort *)(a5))->v) = 0xFFFFFFFF;
    }
    if (((((struct o1C0_int *)(a4))->v)) != 0) {
        (((struct o52_ushort *)(a5))->v) = (int)((((struct o1DC_float *)(a4))->v));
        (((struct o54_float *)(a5))->v) = ((((struct o160_float *)(a4))->v));
        t11 = *(int *)(((a4 + 0x13C) + 0x4));
        (((struct o58_uint *)(a5))->v) = ((((struct o13C_int *)(a4))->v));
        *(unsigned int *)(((a5 + 0x58) + 0x4)) = t11;
        *(unsigned int *)(((a5 + 0x58) + 0x8)) = (*(int *)(((a4 + 0x13C) + 0x8)));
        FUN_8c27a488((a5 + 0x64), (a4 + 0x154), 0xC);
    } else {
        (((struct o52_ushort *)(a5))->v) = 0xFFFFFFFF;
    }
    (((struct o70_uint *)(a5))->v) = ((((struct oC0_int *)(((((struct o6C_int *)(((((struct oCC_int *)(a4))->v))))->v))))->v));
    return (FUN_8c06fe18(((((struct o70_int *)(a5))->v))));
}

int FUN_8c09c820(int a4, int a5)
{
    register int t2;
    register int t1;
    register int t0;

    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x10) == 0) {
        t0 = FUN_8c09d1f4(a4);
        if (t0 != 0) {
            (((struct o70_uint *)(a4))->v) = 0x6;
            (((struct o11C_uint *)(a4))->v) = 0x2;
            t0 = 0x11C;
        } else {
            (((struct oC4_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
            t1 = (((struct o6C_int *)(a4))->v);
            t2 = (((struct o98_int *)(t1))->v);
            (((struct o98_uint *)(t1))->v) = (t2 - 1);
            t1 = 0x98;
            if ((int)t2 <= 0) {
                (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (*(int *)0x8C1C9C98);
                t2 = FUN_8c06e60c(((((struct o6C_int *)(a4))->v)), (a4 + 0x6C));
                t1 = t2;
                if (t2 != 0) {
                    (((struct o70_uint *)(a4))->v) = 0x3;
                    (((struct o86_ushort *)(a4))->v) = (*(int *)0x8C2C72F0);
                    t2 = (((struct o86_short *)(a4))->v);
                    if ((int)(short)t2 < 0) {
                        (((struct o86_ushort *)(a4))->v) = (t2 + 0x19);
                    }
                    t1 = 0x86;
                }
            }
            t0 = t1;
        }
        return t0;
    } else {
        (((struct o70_uint *)(a4))->v) = 0x6;
        (((struct o11C_uint *)(a4))->v) = 0x2;
        return 0x11C;
    }
    return t1;
}
