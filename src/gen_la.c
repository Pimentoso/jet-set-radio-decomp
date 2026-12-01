/* Straight-line functions with calls and guards (batch gen_la): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o6C_int { char p[0x6C]; int v; };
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
int FUN_8c0a7f04(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c0a7f04(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register int t8;
    register int t19;
    register int t1;

    t19 = 0xE;
    if ((int)0xE > (int)(signed char)(*(signed char *)((a4 + 0x87)))) {
        t1 = (((struct o78_short *)(a4))->v);
        (((struct o78_ushort *)(a4))->v) = (t1 + 0x1);
        t19 = 0x8C0A7F98;
        if ((float)(short)(t1 + 0x1) > 7.5f) {
            (((struct o78_ushort *)(a4))->v) = 0x0;
            FUN_8c27a9f8();
            njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
            FUN_8c1045cc(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
            t8 = *(signed char *)((a4 + 0x87));
            (((struct o87_uchar *)(a4))->v) = (t8 + 0x1);
            jtCalcPoint((((((signed char)t8 << 1) + (signed char)t8) << 2) + 0x8C1CAA28), ((int)stk + 0));
            FUN_8c0ebd44(a4, ((int)stk + 0), 0xFFFFFFFF, 0x0, 2.0f);
            return (FUN_8c27a8a0());
        }
    }
    return t19;
}
