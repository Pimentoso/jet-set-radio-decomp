/* Straight-line functions with calls and guards (batch gen_ad): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c0361ec(void);
int kmiRegisterPhIntHandler(int);
int thunk_FUN_8c059d28(void);
int thunk_FUN_8c059d28_8c05ddb8(void);
int kmiInitInterrupt(void);
int FUN_8c05dd58(int a4);

int kmiInitInterrupt(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = kmiRegisterPhIntHandler(0x8C2256B0);
    *(unsigned int *)0x8C32F6C8 = 0x0;
    *(unsigned int *)0x8C32F78C = 0x0;
    (((struct o0_uint *)0x8C32F854)->v) = 0x0;
    (((struct o4_uint *)0x8C32F854)->v) = 0x0;
    (((struct o4_uint *)0x8C32F9E0)->v) = 0x0;
    (((struct o8_uint *)0x8C32F9E0)->v) = 0x0;
    (((struct oC_uint *)0x8C32F9E0)->v) = 0x0;
    (((struct o10_uint *)0x8C32F9E0)->v) = 0x0;
    (((struct o14_uint *)0x8C32F9E0)->v) = 0x0;
    (((struct o18_uint *)0x8C32F9E0)->v) = 0x0;
    (((struct o1C_uint *)0x8C32F9E0)->v) = 0x0;
    (((struct o20_uint *)0x8C32F9E0)->v) = 0x0;
    (((struct o24_uint *)0x8C32F9E0)->v) = 0x0;
    *(unsigned int *)0x8C32FA34 = 0x0;
    (((struct o0_uint *)0x8C32F9E0)->v) = 0x0;
    t1 = 0x0;
    for (;;) {
        t2 = (0x8C32FA10 + t1);
        t1 = (t1 + 0x4);
        *(unsigned int *)((t2 + 0x0)) = 0x0;
        if ((unsigned int)t1 >= (unsigned int)0x14) {
            break;
        }
    }
    return t0;
}

