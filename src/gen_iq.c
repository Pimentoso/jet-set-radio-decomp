/* Straight-line functions with calls and guards (batch gen_iq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
int FUN_8c013b0c(int);
int FUN_8c0185fc(int);
int FUN_8c01872c(void);
int FUN_8c0210ac(void);
int FUN_8c035cc8(int);
int FUN_8c0412b4(void);
int FUN_8c04261c(void);
int FUN_8c042644(void);
int FUN_8c04e340(int, int);
int FUN_8c04ef14(int);
int FUN_8c05e0c8(int);
int FUN_8c06f724(void);
int FUN_8c0b0954(int, int);
int FUN_8c0c2ca8(void);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int syTmrGetCount(void);
int FUN_8c018788(int a4, int a5);
int FUN_8c0189b0(int a4, int a5);

int FUN_8c018788(int a4, int a5)
{
    register int t0;

    *(unsigned int *)0x8C2AFEA0 = 0x0;
    FUN_8c01872c();
    FUN_8c05e0c8(0x0);
    (((struct o78_uint *)(a4))->v) = a5;
    FUN_8c0185fc(a4);
    _jtActionSet(a4, 0x8C018FB4, 0x0, 0x0, 0x0, 0x70, 0x1A, 0x0);
    _jtActionSetInit(a4, 0x8C030870, 0x8C03092C, 0x8C030454, 0x8C030750, 0x704, 0x62, ((*(int *)((((((struct o78_int *)(a4))->v)) + 0x4)))), 0x20);
    t0 = _jtActionGet(0x1A);
    FUN_8c0412b4();
    FUN_8c04e340(t0, 0x0);
    FUN_8c035cc8(t0);
    FUN_8c0b0954(0x0, 0x6);
    FUN_8c042644();
    FUN_8c06f724();
    t0 = syTmrGetCount();
    FUN_8c013b0c((unsigned short)t0);
    (((struct o7C_uint *)(a4))->v) = 0x0;
    FUN_8c0c2ca8();
    t0 = FUN_8c04261c();
    FUN_8c0210ac();
    FUN_8c04ef14(t0);
    if ((int)t0 >= 0) {
        (((struct o84_uint *)(a4))->v) = 0x1;
        FUN_8c0c2ca8();
        *(unsigned int *)0x8C2EB688 = 0x1;
    } else {
        (((struct o84_uint *)(a4))->v) = 0x0;
    }
    (((struct o6C_uint *)(a4))->v) = 0x0;
    *(unsigned int *)0x8C2C4AF8 = 0x0;
    return 0x8C2C4AF8;
}

int FUN_8c0189b0(int a4, int a5)
{
    register int t9;

    *(unsigned int *)0x8C2AFEA0 = 0x0;
    FUN_8c01872c();
    FUN_8c05e0c8(0x0);
    (((struct o78_uint *)(a4))->v) = a5;
    FUN_8c0185fc(a4);
    _jtActionSet(a4, 0x8C018FB4, 0x0, 0x0, 0x0, 0x70, 0x1A, 0x0);
    _jtActionSetInit(a4, 0x8C030870, 0x8C03092C, 0x8C030454, 0x8C030750, 0x704, 0x62, ((*(int *)((((((struct o78_int *)(a4))->v)) + 0x4)))), 0x20);
    FUN_8c0c2ca8();
    t9 = FUN_8c04261c();
    FUN_8c0210ac();
    FUN_8c04ef14(t9);
    if ((int)t9 >= 0) {
        (((struct o84_uint *)(a4))->v) = 0x1;
        *(unsigned int *)0x8C2EB688 = 0x1;
    } else {
        (((struct o84_uint *)(a4))->v) = 0x0;
    }
    (((struct o6C_uint *)(a4))->v) = 0x0;
    return 0x6C;
}
