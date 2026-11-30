/* Straight-line functions with calls and guards (batch gen_ih): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o84_uint { char p[0x84]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
int FUN_8c014650(int);
int FUN_8c017350(void);
int FUN_8c021254(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int FUN_8c0159cc(int a4);
int FUN_8c0150e0(int a4);
int FUN_8c014bc8(int a4);
void FUN_8c05c0f4(void);
void FUN_8c05c0f8(void);
void FUN_8c05c0fc(void);
void FUN_8c05c100(void);
void FUN_8c05c104(void);
void FUN_8c05c108(void);
void FUN_8c05c10c(void);
void FUN_8c05c110(void);
void FUN_8c05c114(void);
void FUN_8c05c118(void);
void FUN_8c05c11c(void);

int FUN_8c0159cc(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x7);
    t2 = t0;
    if (t0 == 0) {
        _jtActionSetInit(a4, 0x8C0CACEC, 0x0, 0x8C0CAC98, 0x8C0CACC4, 0xA8, 0x1C, (a4 + 0x78), 0x8);
        (((struct o84_uint *)(a4))->v) = 0x0;
        (((struct oA8_uint *)(a4))->v) = 0x8C015A34;
        return 0xA8;
    }
    return t2;
}

int FUN_8c0150e0(int a4)
{
    register int t0;
    register int t3;

    t0 = _jtActionGet(0x7);
    t3 = t0;
    if (t0 == 0) {
        FUN_8c017350();
        FUN_8c021254(a4);
        (((struct oA8_uint *)(a4))->v) = 0x8C01511C;
        return 0xA8;
    }
    return t3;
}

int FUN_8c014bc8(int a4)
{
    FUN_8c014650(0x1);
    (((struct oA8_uint *)(a4))->v) = 0x8C014BEC;
    return 0xA8;
}

void FUN_8c05c0f4(void)
{
    
}

void FUN_8c05c0f8(void)
{
    
}

void FUN_8c05c0fc(void)
{
    
}

void FUN_8c05c100(void)
{
    
}

void FUN_8c05c104(void)
{
    
}

void FUN_8c05c108(void)
{
    
}

void FUN_8c05c10c(void)
{
    
}

void FUN_8c05c110(void)
{
    
}

void FUN_8c05c114(void)
{
    
}

void FUN_8c05c118(void)
{
    
}

void FUN_8c05c11c(void)
{
    
}
