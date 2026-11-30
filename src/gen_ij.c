/* Straight-line functions with calls and guards (batch gen_ij): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10_float { char p[0x10]; float v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2A_ushort { char p[0x2A]; unsigned short v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c0146d4(void);
int FUN_8c014774(int);
int FUN_8c01714c(int);
int FUN_8c0171fc(int);
int FUN_8c0172fc(void);
int FUN_8c017350(void);
int FUN_8c020ecc(int);
int FUN_8c020f84(int, int, float);
int FUN_8c020fb0(int);
int FUN_8c020fe8(void);
int FUN_8c029088(int, int);
int FUN_8c05e1dc(void);
int FUN_8c0959a4(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b3ca8(int, int, int, int, int, int);
int FUN_8c0b3f58(void);
int FUN_8c0b408c(int);
int FUN_8c0d9fec(void);
int FUN_8c1045cc(int);
int FUN_8c2766d4(int);
int _jtActionGet(int);
int jtTranslate(float, float, float);
int late_DrawSprite2D(int, int, int, float);
int FUN_8c024bb0(int a4);
int FUN_8c024e24(int a4);
int FUN_8c015a5c(int a4);
int FUN_8c0162c4(int a4);
int FUN_8c014c2c(int a4);
int FUN_8c01514c(int a4);


int FUN_8c024e24(int a4)
{
    int stk[13];
    register int t0;
    register int t3;
    register int t4;

    t0 = (((struct o6C_int *)(a4))->v);
    t4 = 0xB;
    if (((int)t0 <= (int)0xB) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            case 4:
            case 8:
            case 12:
            case 16:
            {
                t3 = (FUN_8c0b1234(0x8C183F78, 0x8C10F180));
            }
                break;
            default:
            {
                (((struct o20_ushort *)(((int)stk + 0)))->v) = 0x280;
                (((struct o22_ushort *)(((int)stk + 0)))->v) = 0x1E0;
                (((struct o24_ushort *)(((int)stk + 0)))->v) = 0x0;
                *(unsigned int *)(((int)stk + 24)) = 0x8C183F78;
                (((struct o26_ushort *)(((int)stk + 0)))->v) = 0x0;
                (((struct o28_ushort *)(((int)stk + 0)))->v) = 0x0;
                *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x20);
                (((struct o2A_ushort *)(((int)stk + 0)))->v) = 0x0;
                *(unsigned int *)(((int)stk + 20)) = 0x0;
                (((struct o2C_ushort *)(((int)stk + 0)))->v) = 0xA0;
                (((struct o2E_ushort *)(((int)stk + 0)))->v) = 0x78;
                (((struct oC_float *)(((int)stk + 0)))->v) = 1.0f;
                (((struct o30_ushort *)(((int)stk + 0)))->v) = 0x1;
                (((struct o10_float *)(((int)stk + 0)))->v) = 1.0f;
                *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = 0.0f;
                (((struct o32_ushort *)(((int)stk + 0)))->v) = 0x0;
                (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
                t3 = (late_DrawSprite2D(((int)stk + 0), 0x0, 0x0, -5.0f));
            }
                break;
        }
        return t3;
    }
    return t4;
}

int FUN_8c015a5c(int a4)
{
    register int t3;
    register int t0;

    FUN_8c01714c(0x4);
    FUN_8c0d9fec();
    FUN_8c05e1dc();
    FUN_8c0171fc(0x1);
    FUN_8c0b3f58();
    FUN_8c0959a4(0x7);
    t0 = FUN_8c0146d4();
    if (t0 == 8) {
        (((struct oA8_uint *)(a4))->v) = 0x8C01552C;
        return 0xA8;
    } else {
        t0 = FUN_8c0146d4();
        if (t0 == 2) {
            (((struct oA8_uint *)(a4))->v) = 0x8C014818;
            return 0xA8;
        } else {
            t0 = FUN_8c0146d4();
            if (t0 == 0) {
                (((struct oA8_uint *)(a4))->v) = 0x8C014984;
                return (FUN_8c020fe8());
            } else {
                t3 = FUN_8c0146d4();
                if (t3 == 3) {
                    (((struct oA8_uint *)(a4))->v) = 0x8C014C84;
                } else {
                    t3 = FUN_8c0146d4();
                    if (t3 == 7) {
                        (((struct oA8_uint *)(a4))->v) = 0x8C015180;
                    } else {
                        t3 = FUN_8c0146d4();
                        if (t3 == 14) {
                            (((struct oA8_uint *)(a4))->v) = 0x8C0163C0;
                        } else {
                            t3 = FUN_8c0146d4();
                            if (t3 == 15) {
                                (((struct oA8_uint *)(a4))->v) = 0x8C016468;
                            } else {
                                (((struct oA8_uint *)(a4))->v) = 0x8C014ECC;
                            }
                        }
                    }
                }
                return 0xA8;
            }
        }
    }
    return t0;
}

int FUN_8c0162c4(int a4)
{
    register int t0;
    register int t3;

    t0 = _jtActionGet(0x7);
    t3 = t0;
    if (t0 == 0) {
        FUN_8c017350();
        FUN_8c029088(a4, 0x0);
        (((struct oA8_uint *)(a4))->v) = 0x8C016304;
        return 0xA8;
    }
    return t3;
}

int FUN_8c014c2c(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0xF);
    t2 = t0;
    if (t0 == 0) {
        FUN_8c0172fc();
        (((struct oA8_uint *)(a4))->v) = 0x8C014C60;
        return 0xA8;
    }
    return t2;
}

int FUN_8c01514c(int a4)
{
    FUN_8c01714c(0x4);
    (((struct oA8_uint *)(a4))->v) = 0x8C014ECC;
    return (FUN_8c014774(0x21B));
}
