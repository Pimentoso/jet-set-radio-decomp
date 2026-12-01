/* Straight-line functions with calls and guards (batch gen_lf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o6C_int { char p[0x6C]; int v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o78_short { char p[0x78]; short v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o7C_int { char p[0x7C]; int v; };
struct o87_uchar { char p[0x87]; unsigned char v; };
int FUN_8c0ebd44(int, int, int, int, float);
int FUN_8c1045cc(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int jtCalcPoint(int, int);
int njTranslateEx(int);
int FUN_8c0a7e20(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c0a7e20(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register int t18;
    register int t2;
    register int t9;
    register int t29;

    if ((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x75) + 0x0))) != 5) {
        (((struct o70_uchar *)(a4))->v) = 0x12;
        t2 = *(int *)((((((struct o6C_int *)(a4))->v)) + 0x18));
        (((struct o6E_ushort *)(t2))->v) = (((((struct o6E_short *)(t2))->v)) | 0x2);
    }
    t9 = (((struct o78_short *)(a4))->v);
    (((struct o78_ushort *)(a4))->v) = (t9 + 0x1);
    t29 = 0x8C0A7EDC;
    if ((float)(short)(t9 + 0x1) > 7.5f) {
        t29 = 0xE;
        if ((int)0xE > (int)(signed char)(*(signed char *)((a4 + 0x87)))) {
            (((struct o78_ushort *)(a4))->v) = 0x0;
            FUN_8c27a9f8();
            njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
            FUN_8c1045cc(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
            t18 = *(signed char *)((a4 + 0x87));
            (((struct o87_uchar *)(a4))->v) = (t18 + 0x1);
            jtCalcPoint((((((signed char)t18 << 1) + (signed char)t18) << 2) + 0x8C1CAA28), ((int)stk + 0));
            FUN_8c0ebd44(a4, ((int)stk + 0), 0xFFFFFFFF, 0x0, 2.0f);
            return (FUN_8c27a8a0());
        }
    }
    return t29;
}
