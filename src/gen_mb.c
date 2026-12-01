/* Straight-line functions with calls and guards (batch gen_mb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o114_uint { char p[0x114]; unsigned int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o26C_int { char p[0x26C]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_8c07563c(int);
int FUN_8c09643c(int, int, int);
int FUN_8c07cc20(int a4);

int FUN_8c07cc20(int a4)
{
    (((struct oF8_uint *)(a4))->v) = (*(int *)((((((struct o26C_int *)(a4))->v)) + 0x1C)));
    (((struct o118_uint *)(a4))->v) = (*(int *)((((((struct o26C_int *)(a4))->v)) + 0xC)));
    (((struct o204_uint *)(a4))->v) = 0x16;
    (((struct oCC_uint *)(a4))->v) = 0x5;
    (((struct o114_uint *)(a4))->v) = 0x1;
    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x9FFFFFFF);
    if (((((struct o260_int *)(a4))->v)) == 0) {
        (((struct o260_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0x7000C));
    }
    return (FUN_8c07563c(a4));
}
