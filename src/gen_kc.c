/* Straight-line functions with calls and guards (batch gen_kc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o140_uint { char p[0x140]; unsigned int v; };
struct o160_int { char p[0x160]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
int FUN_8c06e60c(int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0e1448(int);
int FUN_8c0e0c6c(int a4, int a5, int a6, int a7);

int FUN_8c0e0c6c(int a4, int a5, int a6, int a7)
{

    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    v0_1 = a4;
    v0_2 = a5;
    v0_3 = (((struct o6C_int *)(v0_1))->v);
    v0_0 = (v0_1);
    v0_1 = (v0_3);
    if (((((((struct oD0_int *)(v0_3))->v)) & 0x10) != 0)) goto L_8C0E0C8C;
    v0_1 = FUN_8c06e60c(v0_1, v0_2, a6, a7);
    v0_2 = (v0_1);
    if ((v0_1 == 0)) goto L_8C0E0CD6;
    L_8C0E0C8C:;
    (((struct o70_uint *)(v0_0))->v) = 0x3;
    (((struct o140_uint *)(v0_0))->v) = 0x1;
    FUN_8c0e1448(v0_0);
    (((struct oEC_uint *)(v0_0))->v) = ((((struct oF0_int *)(v0_0))->v));
    (((struct oF4_uint *)(v0_0))->v) = ((((struct oF8_int *)(v0_0))->v));
    (((struct o80_uint *)(((((struct o6C_int *)(v0_0))->v))))->v) = 0x0;
    (((struct o78_uint *)(((((struct o6C_int *)(v0_0))->v))))->v) = 0x0;
    v0_3 = (((struct o160_int *)(v0_0))->v);
    v0_2 = (0x160);
    v0_1 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0E0CD6;
    FUN_8c0b408c(v0_1);
    (((struct o160_uint *)(v0_0))->v) = 0x0;
    v0_2 = (0x160);
    L_8C0E0CD6:;
    return v0_2;
}
