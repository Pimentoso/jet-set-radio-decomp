/* Straight-line functions with calls and guards (batch gen_dm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o160_int { char p[0x160]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
int FUN_8c01714c(int);
int FUN_8c0514d0(int);
int FUN_8c0520fc(int);
int FUN_8c0d9fec(void);
int FUN_8c0ef9c8(int, int);
int FUN_8c29c522(int);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int FUN_8c0cfc00(int a4);
int FUN_8c0f5ff8(int a4);
int FUN_8c0cec78(int a4);
int FUN_8c0cfcac(int a4);
int FUN_8c0efdc0(int a4);
int FUN_8c0ef9d4(int a4);
int FUN_8c0cebfc(int a4, int a5);
int FUN_8c06e438(void);
int FUN_8c02c904(void);
int FUN_8c0f22d8(int a4);
int FUN_8c0c24e8(int a4);
int FUN_8c034f18(void);
int FUN_8c0cd448(int a4);
void FUN_8c01471c(int a4, int a5);
int FUN_8c096620(int a4);

int FUN_8c0cfc00(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x6);
    t1 = 0x0;
    if (t0 != 0) {
        t1 = ((((struct o78_int *)(t0))->v));
    }
    t0 = t1;
    if (((int)a4 <= (int)0xE) && ((int)a4 >= (int)0x1)) {
        switch (((a4 - 0x1) << 2)) {
            case 0:
            {
                t1 = 0x0;
            }
                break;
            case 4:
            {
                t1 = 0x1;
            }
                break;
            case 8:
            {
                t1 = 0x2;
            }
                break;
            case 12:
            {
                t1 = 0x3;
            }
                break;
            case 16:
            {
                t1 = 0x4;
            }
                break;
            case 20:
            {
                t1 = 0x5;
            }
                break;
            case 24:
            {
                t1 = 0x6;
            }
                break;
            case 28:
            {
                t1 = 0x7;
            }
                break;
            case 32:
            {
                t1 = 0x8;
            }
                break;
            case 36:
            {
                t1 = 0x9;
            }
                break;
            case 40:
            {
                t1 = 0xA;
            }
                break;
            case 44:
            {
                t1 = 0xB;
            }
                break;
            case 48:
            {
                t1 = 0xC;
            }
                break;
            default:
            {
                t1 = 0xF;
            }
                break;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0f5ff8(int a4)
{
    if (((int)a4 <= (int)0x11) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            {
                return 0x10001C;
            }
            case 4:
            {
                return 0x10001E;
            }
            case 8:
            {
                return 0x10001F;
            }
            case 12:
            {
                return 0x10001F;
            }
            case 16:
            {
                return 0x100020;
            }
            case 20:
            {
                return 0x100027;
            }
            case 24:
            case 28:
            case 32:
            case 64:
            {
                return 0x10001B;
            }
            case 36:
            case 40:
            case 44:
            {
                return 0x10001B;
            }
            case 48:
            case 52:
            {
                return 0x110007;
            }
            case 56:
            {
                return 0x100022;
            }
            case 60:
            {
                return 0x10001C;
            }
            default:
            {
                return 0x100020;
            }
        }
    }
    return 0x10001B;
}

int FUN_8c0cec78(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)a4 <= (int)0x40) {
        t0 = 0x8C1CFC24;
        if ((int)a4 >= (int)0x40) {
        } else {
            if ((int)a4 <= (int)0x21) {
                t1 = 0x0;
                if ((int)a4 >= (int)0x12) {
                    switch (((a4 - 0x12) << 2)) {
                        case 0:
                        case 12:
                        case 16:
                        case 28:
                        case 32:
                        case 44:
                        case 48:
                        case 60:
                        {
                            t2 = 0x0;
                        }
                            break;
                        case 4:
                        case 20:
                        case 36:
                        case 52:
                        {
                            t2 = 0x8C1CFC24;
                        }
                            break;
                        default:
                        {
                            t2 = 0x8C1CFCA8;
                        }
                            break;
                    }
                    t1 = t2;
                }
                t2 = t1;
            } else {
                
                t2 = 0x0;
            }
            t0 = t2;
        }
        t1 = t0;
    } else {
        if ((int)a4 <= (int)0x41) {
            t0 = 0x8C1CFCA8;
            if (a4 != 65) {
                t0 = 0x0;
            }
            t2 = t0;
        } else {
            t2 = 0x0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0cfcac(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if ((int)a4 <= (int)0x40) {
        t0 = 0x8C1CFE3C;
        if ((int)a4 >= (int)0x40) {
        } else {
            if ((int)a4 <= (int)0x21) {
                t1 = 0x0;
                if ((int)a4 >= (int)0x12) {
                    switch (((a4 - 0x12) << 2)) {
                        case 0:
                        case 12:
                        case 16:
                        case 28:
                        case 32:
                        case 44:
                        case 48:
                        case 60:
                        {
                            t2 = 0x0;
                        }
                            break;
                        case 4:
                        case 20:
                        case 36:
                        case 52:
                        {
                            t2 = 0x8C1CFE3C;
                        }
                            break;
                        default:
                        {
                            t2 = 0x8C1CFEC0;
                        }
                            break;
                    }
                    t1 = t2;
                }
                t2 = t1;
            } else {
                
                t2 = 0x0;
            }
            t0 = t2;
        }
        t1 = t0;
    } else {
        if ((int)a4 <= (int)0x41) {
            t0 = 0x8C1CFEC0;
            if (a4 != 65) {
                t0 = 0x0;
            }
            t2 = t0;
        } else {
            t2 = 0x0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0efdc0(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o70_int *)(a4))->v);
    t1 = 0x4;
    if (((int)t0 <= (int)0x4) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                t0 = _jtActionGet(0x7);
                t2 = t0;
                if (t0 == 0) {
                    FUN_8c0514d0(0x1A);
                    (((struct o70_uint *)(a4))->v) = 0x1;
                    t2 = 0x70;
                }
                t0 = t2;
            }
                break;
            case 4:
            {
                t2 = _jtActionGet(0x7);
                t3 = t2;
                if (t2 == 0) {
                    FUN_8c0520fc(a4);
                    (((struct o70_uint *)(a4))->v) = 0x2;
                    t3 = 0x70;
                }
                t0 = t3;
            }
                break;
            case 8:
            {
                t2 = _jtActionGet(0x8BD);
                t3 = t2;
                if (t2 == 0) {
                    (((struct o70_uint *)(a4))->v) = 0x3;
                    t3 = 0x70;
                }
                t0 = t3;
            }
                break;
            case 12:
            {
                FUN_8c01714c(0x4);
                FUN_8c0d9fec();
                (((struct o70_uint *)(a4))->v) = 0x4;
                t0 = 0x70;
            }
                break;
            default:
            {
                t0 = (FUN_8c0ef9c8(a4, 0x4));
            }
                break;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0ef9d4(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o70_int *)(a4))->v);
    t1 = 0x4;
    if (((int)t0 <= (int)0x4) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                FUN_8c0514d0(0x19);
                (((struct o70_uint *)(a4))->v) = 0x1;
                t0 = 0x70;
            }
                break;
            case 4:
            {
                t2 = _jtActionGet(0x7);
                t3 = t2;
                if (t2 == 0) {
                    FUN_8c0520fc(a4);
                    (((struct o70_uint *)(a4))->v) = 0x2;
                    t3 = 0x70;
                }
                t0 = t3;
            }
                break;
            case 8:
            {
                t2 = _jtActionGet(0x8BD);
                t3 = t2;
                if (t2 == 0) {
                    (((struct o70_uint *)(a4))->v) = 0x3;
                    t3 = 0x70;
                }
                t0 = t3;
            }
                break;
            case 12:
            {
                FUN_8c01714c(0x4);
                FUN_8c0d9fec();
                (((struct o70_uint *)(a4))->v) = 0x4;
                t0 = 0x70;
            }
                break;
            default:
            {
                t0 = (FUN_8c0ef9c8(a4, 0x2));
            }
                break;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0cebfc(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    t0 = 0;
    if ((int)a5 <= (int)0x7) {
        if ((int)a5 >= 0) {
            switch ((a5 << 2)) {
                default:
                {
                    t0 = 1;
                }
                    break;
            }
        }
        t1 = 0x7;
    } else {
        if (a5 == 58) {
            t0 = 1;
        }
        t1 = a5;
    }
    if (t0) {
        u0 = (((struct oBC_float *)(a4))->v);
        t0 = (int)u0;
        if (((int)u0 != 1) && ((int)u0 != 16)) {
        } else {
            t0 = (_jtSndActSeSet(0x7, a4, (a4 + 0x7C), 0x4, 0xA, 0xFFFFFFFF));
        }
        t2 = t0;
    } else {
        t2 = t1;
    }
    return t2;
}

int FUN_8c06e438(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _jtActionGet(0x6A);
    t1 = 0x0;
    if (t0 == 0) {
    } else {
        t2 = (((struct o70_int *)(t0))->v);
        t3 = 0x1;
        if (((int)t2 <= (int)0xB) && ((int)t2 >= (int)0x2)) {
            switch (((t2 - 0x2) << 2)) {
                case 0:
                {
                    t2 = 0x0;
                    if (((((struct o160_int *)(t0))->v)) == 0) {
                        t2 = 0x1;
                    }
                    t0 = t2;
                }
                    break;
                case 4:
                case 8:
                case 20:
                case 24:
                case 32:
                case 36:
                {
                    t0 = 0x0;
                }
                    break;
                default:
                {
                    t0 = 0x1;
                }
                    break;
            }
            t3 = t0;
        }
        t1 = t3;
    }
    return t1;
}

int FUN_8c02c904(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _jtActionGet(0x21F);
    t1 = 0x1;
    if (t0 != 0) {
        t2 = (((struct o6C_int *)(t0))->v);
        t0 = 0x1;
        if (((unsigned int)t2 <= (unsigned int)0xD) && ((unsigned int)t2 >= (unsigned int)0x2)) {
            switch (((t2 - 0x2) << 2)) {
                case 0:
                case 8:
                case 20:
                case 24:
                case 32:
                case 36:
                case 40:
                case 44:
                {
                    t2 = 0x0;
                }
                    break;
                default:
                {
                    t2 = 0x1;
                }
                    break;
            }
            t0 = t2;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0f22d8(int a4)
{
    register int t3;
    register int t5;

    (((struct o98_uint *)(a4))->v) = (FUN_8c29c522((*(int *)0x8C2CE968)));
    (((struct o90_uint *)(a4))->v) = ((((struct o8C_int *)(a4))->v));
    t3 = (((struct o98_int *)(a4))->v);
    t5 = 0x5;
    if (((int)t3 <= (int)0x5) && ((int)t3 >= 0)) {
        switch ((t3 << 2)) {
            case 0:
            case 20:
            {
                (((struct o8C_uint *)(a4))->v) = 0x0;
            }
                break;
            default:
            {
                (((struct o8C_uint *)(a4))->v) = 0x1;
            }
                break;
        }
        t5 = 0x8C;
    }
    return t5;
}

int FUN_8c0c24e8(int a4)
{
    if (((unsigned int)(unsigned char)a4 <= (unsigned int)0x6) && ((int)(unsigned char)a4 >= 0)) {
        switch (((unsigned char)a4 << 2)) {
            case 0:
            {
                return 0xFFFFFFFF;
            }
            case 4:
            {
                return 0xFF000000;
            }
            case 8:
            {
                return 0xFFC80000;
            }
            case 12:
            {
                return 0xFF00FF00;
            }
            case 16:
            {
                return 0xFF4040FF;
            }
            case 20:
            {
                return 0xFFFFFF00;
            }
            default:
            {
                return 0xFFFF2E00;
            }
        }
    }
    return 0xFFFFFFFF;
}

int FUN_8c034f18(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o70_int *)((_jtActionGet(0x62))))->v);
    t1 = 0x0;
    if (((int)t0 <= (int)0x5) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                t0 = 0x0;
            }
                break;
            case 4:
            {
                t0 = 0x1;
            }
                break;
            case 8:
            {
                t0 = 0x2;
            }
                break;
            case 12:
            {
                t0 = 0x3;
            }
                break;
            case 16:
            {
                t0 = 0x4;
            }
                break;
            default:
            {
                t0 = 0x5;
            }
                break;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0cd448(int a4)
{
    if ((int)a4 <= (int)0xF) {
        if ((int)a4 >= (int)0x2) {
            switch (((a4 - 0x2) << 2)) {
                case 0:
                case 32:
                case 36:
                case 40:
                case 44:
                case 48:
                case 52:
                {
                    return 0x0;
                }
                default:
                {
                    return 0x1;
                }
            }
        }
        return 0x1;
    }
    return 0x1;
}

void FUN_8c01471c(int a4, int a5)
{
    if ((int)a5 <= (int)0xC) {
        if ((int)a5 >= (int)0x3) {
            switch (((a5 - 0x3) << 2)) {
                case 0:
                {
                    (((struct oA0_uint *)(a4))->v) = 0x0;
                    return;
                }
                case 4:
                case 8:
                case 32:
                case 36:
                {
                    (((struct oA0_uint *)(a4))->v) = 0x1;
                    return;
                }
                default:
                {
                    return;
                }
            }
        }
        return;
    }
}

int FUN_8c096620(int a4)
{
    if (((int)a4 <= (int)0x4) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            case 12:
            case 16:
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
