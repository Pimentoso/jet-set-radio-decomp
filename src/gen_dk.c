/* Straight-line functions with calls and guards (batch gen_dk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o7C_int { char p[0x7C]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
int FUN_8c018570(int);
int FUN_8c0185b8(int);
int FUN_8c0422f8(void);
int FUN_8c0b234c(int);
int FUN_8c0e95e4(int);
int thunk_FUN_8c0275b4(int);
int FUN_8c0185fc(int a4);
int FUN_8c0b116c(int a4);
void FUN_8c0e9588(int a4);

int FUN_8c0185fc(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0422f8();
    t1 = t0;
    if (((unsigned int)t0 <= (unsigned int)0x9) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            case 4:
            case 8:
            case 12:
            case 16:
            case 20:
            case 28:
            case 32:
            {
                t0 = (FUN_8c018570(a4));
            }
                break;
            case 24:
            {
                t0 = (FUN_8c0185b8(a4));
            }
                break;
            default:
            {
                t0 = (thunk_FUN_8c0275b4(a4));
            }
                break;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0b116c(int a4)
{
    register int t0;
    register int t1;

    (((struct o88_uint *)(a4))->v) = ((((struct o84_int *)(a4))->v));
    (((struct o84_uint *)(a4))->v) = (*(int *)0x8C2CBB00);
    t0 = (((struct o84_int *)(a4))->v);
    t1 = a4;
    if (((int)t0 <= (int)0x5) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                t0 = 0x0;
            }
                break;
            case 4:
            {
                t0 = 0x28;
            }
                break;
            case 8:
            {
                t0 = 0x32;
            }
                break;
            case 12:
            {
                t0 = 0x3C;
            }
                break;
            case 16:
            {
                t0 = 0x50;
            }
                break;
            default:
            {
                t0 = 0x64;
            }
                break;
        }
        t1 = t0;
    }
    return FUN_8c0b234c(t1);
}

void FUN_8c0e9588(int a4)
{
    register int t0;

    t0 = (((struct o7C_int *)(a4))->v);
    if ((int)t0 <= (int)0x5) {
        if ((int)t0 >= (int)0xFFFFFFFF) {
            switch (((t0 - 0xFFFFFFFF) << 2)) {
                case 0:
                case 8:
                case 12:
                case 16:
                case 20:
                case 24:
                {
                }
                    break;
                default:
                {
                    if ((int)0x5 > (int)((((struct oD4_int *)(a4))->v))) {
                        FUN_8c0e95e4(a4);
                    }
                }
                    break;
            }
        }
    }
}
