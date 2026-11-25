/* manual: a 116-byte block copied from a constant table into the frame, its first two words set, then handed twice to the same function */
typedef struct { int w[29]; } Blk;

int FUN_8c0c8824(int);
int FUN_8c0da574(int, int *);

void FUN_8c0466c0(char *o, int a5)
{
    Blk b;

    b = *(Blk *)0x8C180434;
    b.w[0] = FUN_8c0c8824(a5);
    b.w[1] = 0;
    *(int *)(o + 112) = FUN_8c0da574(10, b.w);
    *(int *)(o + 116) = FUN_8c0da574(10, b.w);
}
