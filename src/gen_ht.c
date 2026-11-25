/* Straight-line functions with calls and guards (batch gen_ht): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c01714c(int);
int FUN_8c0ea1c4(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int FUN_8c09b0c4(int a4, int a5);
int FUN_8c0514d0(int a4);

int FUN_8c09b0c4(int a4, int a5)
{
    int stk[10];
    register int t1;
    register int t3;

    t1 = (((struct o4_int *)0x8C1C8F90)->v);
    *(unsigned int *)((((int)stk + 20) + 0x0)) = ((((struct o0_int *)0x8C1C8F90)->v));
    *(unsigned int *)((((int)stk + 20) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1C8F90)->v);
    *(unsigned int *)((((int)stk + 20) + 0x8)) = ((((struct o8_int *)0x8C1C8F90)->v));
    *(unsigned int *)((((int)stk + 20) + 0xC)) = t3;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o70_uint *)(a4))->v) = a5;
    *(unsigned int *)(((int)stk + 24)) = a5;
    FUN_8c01714c(0x3);
    *(int *)((int)stk + 16) = 0x0;
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
    *(int *)((int)stk + 8) = 0x7;
    *(int *)((int)stk + 4) = 0x148;
    *(int *)((int)stk + 0) = 0x8C016794;
    return (_jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((int)stk + 16) + 0x4), 0x0));
}

int FUN_8c0514d0(int a4)
{
    int stk[9];
    register int t1;
    register int t3;
    register int t5;

    t1 = (((struct o4_int *)0x8C183DEC)->v);
    *(unsigned int *)((((int)stk + 20) + 0x0)) = ((((struct o0_int *)0x8C183DEC)->v));
    *(unsigned int *)((((int)stk + 20) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C183DEC)->v);
    *(unsigned int *)((((int)stk + 20) + 0x8)) = ((((struct o8_int *)0x8C183DEC)->v));
    *(unsigned int *)((((int)stk + 20) + 0xC)) = t3;
    *(unsigned int *)(((int)stk + 24)) = a4;
    FUN_8c0ea1c4(a4);
    t5 = _jtActionGet(0x6);
    *(int *)((int)stk + 16) = 0x0;
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
    *(int *)((int)stk + 8) = 0x7;
    *(int *)((int)stk + 4) = 0x148;
    *(int *)((int)stk + 0) = 0x8C016794;
    return (_jtActionSetInit(t5, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((int)stk + 16) + 0x4), 0x0));
}
