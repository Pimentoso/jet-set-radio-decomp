/* manual: pushes a copy of the loaded matrix (XMTRX) on the matrix stack and moves the stack pointer up 64 bytes; the loaded
   matrix stays. Returns 1, or 0 when the stack is full */
extern void _builtin_st_ext(float (*)[4]);

#define STACK_MAX   (*(int *)0x8C32FE8C)
#define STACK_DEPTH (*(int *)0x8C32FE90)
#define STACK_TOP   (*(float **)0x8C32FDAC)

int FUN_8c27a9f8(void)
{
    float *top;

    if (STACK_DEPTH >= STACK_MAX) {
        return 0;
    }
    STACK_DEPTH = STACK_DEPTH + 1;
    top = STACK_TOP;
    STACK_TOP = top + 16;
    _builtin_st_ext((float (*)[4])top);
    return 1;
}
