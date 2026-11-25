/* manual: pushes the loaded matrix (XMTRX) on the matrix stack: when the stack has room it stores the matrix at the stack
   pointer and moves it up 64 bytes, then loads the matrix at m; with no m it leaves a second copy at the new top. Returns 1,
   or 0 when the stack is full */
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_st_ext(float (*)[4]);

#define STACK_MAX   (*(int *)0x8C32FE8C)
#define STACK_DEPTH (*(int *)0x8C32FE90)
#define STACK_TOP   (*(float **)0x8C32FDAC)

int njPushMatrix(float *m)
{
    float *top;

    if (STACK_DEPTH >= STACK_MAX) {
        return 0;
    }
    STACK_DEPTH = STACK_DEPTH + 1;
    top = STACK_TOP;
    _builtin_st_ext((float (*)[4])top);
    top += 16;
    STACK_TOP = top;
    if (m != 0) {
        _builtin_ld_ext((float (*)[4])m);
    } else {
        _builtin_st_ext((float (*)[4])top);
    }
    return 1;
}
