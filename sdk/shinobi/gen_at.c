/* Straight-line functions with calls and guards (batch gen_at): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
void FUN_8c28dfac(void);

void FUN_8c28dfac(void)
{
    int stk[1];
    register int t3;
    register int t5;
    register int t7;
    register int t1;
    register int t4;
    register int t6;
    register int t8;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(volatile int *)0xFF00001C;
    if ((((unsigned int)((unsigned int)((unsigned int)t1 >> 2) >> 2) >> 1) & 0x1) == 1) {
        t3 = 0x0;
        for (;;) {
            t4 = t3;
            t3 = (t3 + 0x20);
            *(unsigned int *)(((t4 | 0xF4000000) + 0x0)) = 0x0;
            if ((unsigned int)t3 >= (unsigned int)0x1000) {
                break;
            }
        }
        t5 = 0x2000;
        for (;;) {
            t6 = t5;
            t5 = (t5 + 0x20);
            *(unsigned int *)(((t6 | 0xF4000000) + 0x0)) = 0x0;
            if ((unsigned int)t5 >= (unsigned int)0x3000) {
                break;
            }
        }
    } else {
        t7 = 0x0;
        for (;;) {
            t8 = t7;
            t7 = (t7 + 0x20);
            *(unsigned int *)(((t8 | 0xF4000000) + 0x0)) = 0x0;
            if ((unsigned int)t7 >= (unsigned int)0x4000) {
                break;
            }
        }
    }
    _builtin_set_imask((unsigned short)(*(short *)(((int)stk + 0))));
}
