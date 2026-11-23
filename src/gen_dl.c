/* Straight-line functions with calls and guards (batch gen_dl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o160_int { char p[0x160]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oF4_int { char p[0xF4]; int v; };
int FUN_8c0881d8(int, int);
int FUN_8c088224(int, int);
extern int FUN_8c0b2bec();
int FUN_8c0e96fc(int a4, int a5, int a6, int a7);
int FUN_8c0880f4(int a4);
int FUN_8c06fc40(int a4);
int FUN_8c0ce9a4(int a4);
int FUN_8c0cfa8c(int a4);
float FUN_8c08186c(int a4, int a5);
float FUN_8c084a80(int a4, int a5);
float FUN_8c0ab7a0(int a4, int a5);

int FUN_8c0e96fc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = (((struct o80_int *)(a4))->v);
    t1 = 0x0;
    t2 = 0x0;
    t3 = 0xFFFFFFCE;
    if (((int)t0 <= (int)0x20) && ((int)t0 >= (int)0x2)) {
        switch (((t0 - 0x2) << 2)) {
            case 0:
            case 4:
            case 8:
            case 12:
            case 16:
            case 20:
            case 24:
            case 28:
            case 32:
            case 36:
            case 40:
            case 44:
            case 56:
            case 60:
            case 64:
            case 68:
            case 72:
            case 76:
            case 80:
            case 84:
            case 88:
            case 92:
            case 104:
            case 108:
            case 112:
            case 116:
            case 120:
            {
                t0 = ((((struct o0_int *)0x8C2CC8B0)->v));
                t4 = ((((struct o4_int *)0x8C2CC8B0)->v));
                t5 = ((((struct o8_int *)0x8C2CC8B0)->v));
            }
                break;
            default:
            {
                t0 = 0x0;
                t4 = 0x0;
                t5 = 0xFFFFFFCE;
            }
                break;
        }
        t1 = t0;
        t2 = t4;
        t3 = t5;
    }
    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
            t4 = t0;
            if (t0 != 2) {
            } else {
                t0 = ((int (*)(int, int))(FUN_8c0b2bec))(((((struct o158_int *)(a4))->v)), t3);
                t4 = (((int (*)(int, int))(FUN_8c0b2bec))(((((struct o15C_int *)(a4))->v)), t2));
            }
            t0 = t4;
        } else {
            t4 = ((int (*)(int, int))(FUN_8c0b2bec))(((((struct o158_int *)(a4))->v)), t3);
            t0 = (((int (*)(int, int))(FUN_8c0b2bec))(((((struct o15C_int *)(a4))->v)), t1));
        }
        t1 = t0;
    } else {
        t0 = ((int (*)(int, int))(FUN_8c0b2bec))(((((struct o158_int *)(a4))->v)), t3);
        t1 = (((int (*)(int, int))(FUN_8c0b2bec))(((((struct o15C_int *)(a4))->v)), t2));
    }
    return t1;
}

int FUN_8c0880f4(int a4)
{

    register int R10;
    register int R11;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_0 = a4;
    v0_4 = (((struct o70_int *)(((((struct oF4_int *)(((((struct o6C_int *)(v0_0))->v))))->v))))->v);
    v0_2 = (0xB);
    v0_1 = (v0_4);
    v0_3 = (((((struct o160_int *)(v0_0))->v)));
    if (((int)v0_4 > (int)0xB)) goto L_8C08813C;
    v0_2 = (0x6);
    if (((int)v0_1 < (int)0x6)) goto L_8C08813C;
    switch ((((v0_1 - v0_2) << 2))) { case 0: goto L_8C088138; case 4: goto L_8C08813C; case 8: goto L_8C088138; case 12: goto L_8C088138; case 16: goto L_8C088138; case 20: goto L_8C088138; }
    L_8C08813C:;
    if ((v0_3 == 0)) goto L_8C0881C2;
    L_8C088140:;
    v0_1 = *(int *)((v0_3 + 0x4));
    v0_2 = (v0_1);
    if ((v0_1 != 106)) goto L_8C0881BC;
    v0_3 = *(int *)((v0_3 + 0xC));
    v0_2 = (((struct o54_int *)(v0_3))->v);
    v0_1 = (v0_2);
    v0_3 = (v0_3);
    if (((unsigned int)v0_2 > (unsigned int)0x10)) goto L_8C0881B2;
    if (((int)v0_1 < 0)) goto L_8C0881B2;
    switch (((v0_1 << 2))) { case 0: goto L_8C0881A8; case 4: goto L_8C0881A8; case 8: goto L_8C0881A8; case 12: goto L_8C0881B2; case 16: goto L_8C0881A8; case 20: goto L_8C0881A8; case 24: goto L_8C0881A8; case 28: goto L_8C0881B2; case 32: goto L_8C0881B2; case 36: goto L_8C0881B2; case 40: goto L_8C0881B2; case 44: goto L_8C0881B2; case 48: goto L_8C0881A8; case 52: goto L_8C0881A8; case 56: goto L_8C0881B2; case 60: goto L_8C0881A8; case 64: goto L_8C0881A8; }
    L_8C0881B2:;
    v0_2 = ((FUN_8c0881d8(v0_0, v0_3)));
    L_8C0881C2:;
    return v0_2;
    L_8C0881A8:;
    v0_2 = ((FUN_8c088224(v0_0, v0_3)));
    goto L_8C0881C2;
    L_8C0881BC:;
    v0_1 = *(int *)((v0_3 + 0x10));
    v0_3 = (v0_1);
    if ((v0_1 != 0)) goto L_8C088140;
    goto L_8C0881C2;
    L_8C088138:;
    goto L_8C0881C2;
}

int FUN_8c06fc40(int a4)
{
    if ((unsigned int)a4 >= (unsigned int)0x17) {
        if (((unsigned int)a4 <= (unsigned int)0x20) && ((unsigned int)a4 >= (unsigned int)0x17)) {
            switch (((a4 - 0x17) << 2)) {
                case 0:
                {
                    if ((unsigned char)(unsigned char)(*(signed char *)((((((struct o0_int *)0x8C1B6408)->v)) + 0x0))) == 3) {
                        return (*(int *)(((a4 << 2) + 0x8C1B7164)));
                    }
                    return 0x0;
                }
                case 4:
                {
                    if ((unsigned char)(unsigned char)(*(signed char *)((((((struct oC_int *)0x8C1B6408)->v)) + 0x0))) == 3) {
                        return (*(int *)(((a4 << 2) + 0x8C1B7164)));
                    }
                    return 0x0;
                }
                case 8:
                {
                    if ((unsigned char)(unsigned char)(*(signed char *)((((((struct o10_int *)0x8C1B6408)->v)) + 0x0))) == 3) {
                        return (*(int *)(((a4 << 2) + 0x8C1B7164)));
                    }
                    return 0x0;
                }
                case 12:
                case 16:
                case 20:
                case 24:
                case 28:
                {
                    return 0x0;
                }
                case 32:
                {
                    return 0x8C1B7150;
                }
                default:
                {
                    if ((unsigned char)(unsigned char)(*(signed char *)((((((struct o28_int *)0x8C1B6408)->v)) + 0x0))) == 3) {
                        return (*(int *)(((a4 << 2) + 0x8C1B7164)));
                    }
                    return 0x0;
                }
            }
        }
        return 0x0;
    }
    if ((unsigned char)(unsigned char)(*(signed char *)(((*(int *)(((a4 << 2) + 0x8C1B63F4))) + 0x0))) == 3) {
        return (*(int *)(((a4 << 2) + 0x8C1B7164)));
    }
    return 0x0;
}

int FUN_8c0ce9a4(int a4)
{
    register int t0;

    t0 = (((struct oB4_int *)(a4))->v);
    if ((int)t0 <= (int)0xA6) {
        if ((int)t0 >= (int)0x81) {
            switch (((t0 - 0x81) << 2)) {
                case 0:
                case 4:
                case 8:
                case 12:
                case 16:
                case 20:
                case 24:
                case 28:
                case 32:
                case 36:
                case 40:
                case 44:
                case 48:
                case 52:
                case 56:
                case 60:
                case 64:
                case 68:
                case 72:
                case 76:
                case 80:
                case 84:
                case 88:
                case 92:
                case 96:
                case 100:
                case 104:
                case 108:
                case 124:
                case 128:
                case 132:
                case 136:
                case 140:
                case 144:
                case 148:
                {
                    return 0x1;
                }
                default:
                {
                    return 0x0;
                }
            }
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c0cfa8c(int a4)
{
    register int t0;

    t0 = (((struct oB4_int *)(a4))->v);
    if ((int)t0 <= (int)0xA6) {
        if ((int)t0 >= (int)0x81) {
            switch (((t0 - 0x81) << 2)) {
                case 0:
                case 4:
                case 8:
                case 12:
                case 16:
                case 20:
                case 24:
                case 28:
                case 32:
                case 36:
                case 40:
                case 44:
                case 48:
                case 52:
                case 56:
                case 60:
                case 64:
                case 68:
                case 72:
                case 76:
                case 80:
                case 84:
                case 88:
                case 92:
                case 96:
                case 100:
                case 104:
                case 108:
                case 124:
                case 128:
                case 132:
                case 136:
                case 140:
                case 144:
                case 148:
                {
                    return 0x1;
                }
                default:
                {
                    return 0x0;
                }
            }
        }
        return 0x0;
    }
    return 0x0;
}

float FUN_8c08186c(int a4, int a5)
{
    register int t1;
    register float u6;
    register float u3;

    t1 = (((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    u6 = 0.0f;
    if (((unsigned int)t1 <= (unsigned int)0xA) && ((unsigned int)t1 >= (unsigned int)0x1)) {
        switch (((t1 - 0x1) << 2)) {
            case 0:
            {
                u3 = 10.0f;
            }
                break;
            case 4:
            {
                u3 = 10.0f;
            }
                break;
            case 8:
            {
                u3 = 13.0f;
            }
                break;
            case 12:
            {
                u3 = 13.0f;
            }
                break;
            case 16:
            {
                u3 = 16.0f;
            }
                break;
            case 20:
            {
                u3 = 16.0f;
            }
                break;
            case 24:
            {
                u3 = 21.0f;
            }
                break;
            case 28:
            {
                u3 = 21.0f;
            }
                break;
            case 32:
            {
                u3 = 21.0f;
            }
                break;
            default:
            {
                u3 = 21.0f;
            }
                break;
        }
        u6 = u3;
    }
    if (a5 != 0) {
        *(float *)((a5 + 0x0)) = u6;
    }
    return u6;
}

float FUN_8c084a80(int a4, int a5)
{
    register int t1;
    register float u6;
    register float u3;

    t1 = (((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    u6 = 0.0f;
    if (((unsigned int)t1 <= (unsigned int)0xA) && ((unsigned int)t1 >= (unsigned int)0x1)) {
        switch (((t1 - 0x1) << 2)) {
            case 0:
            {
                u3 = 7.0f;
            }
                break;
            case 4:
            {
                u3 = 7.0f;
            }
                break;
            case 8:
            {
                u3 = 10.0f;
            }
                break;
            case 12:
            {
                u3 = 10.0f;
            }
                break;
            case 16:
            {
                u3 = 13.0f;
            }
                break;
            case 20:
            {
                u3 = 13.0f;
            }
                break;
            case 24:
            {
                u3 = 19.0f;
            }
                break;
            case 28:
            {
                u3 = 19.0f;
            }
                break;
            case 32:
            {
                u3 = 19.0f;
            }
                break;
            default:
            {
                u3 = 19.0f;
            }
                break;
        }
        u6 = u3;
    }
    if (a5 != 0) {
        *(float *)((a5 + 0x0)) = u6;
    }
    return u6;
}

float FUN_8c0ab7a0(int a4, int a5)
{
    register int t1;
    register float u6;
    register float u3;

    t1 = (((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    u6 = 0.0f;
    if (((unsigned int)t1 <= (unsigned int)0xA) && ((unsigned int)t1 >= (unsigned int)0x1)) {
        switch (((t1 - 0x1) << 2)) {
            case 0:
            {
                u3 = 10.0f;
            }
                break;
            case 4:
            {
                u3 = 10.0f;
            }
                break;
            case 8:
            {
                u3 = 13.0f;
            }
                break;
            case 12:
            {
                u3 = 13.0f;
            }
                break;
            case 16:
            {
                u3 = 16.0f;
            }
                break;
            case 20:
            {
                u3 = 16.0f;
            }
                break;
            case 24:
            {
                u3 = 21.0f;
            }
                break;
            case 28:
            {
                u3 = 21.0f;
            }
                break;
            case 32:
            {
                u3 = 21.0f;
            }
                break;
            default:
            {
                u3 = 21.0f;
            }
                break;
        }
        u6 = u3;
    }
    if (a5 != 0) {
        *(float *)((a5 + 0x0)) = u6;
    }
    return u6;
}
