/* manual: advances the time at +0x3B0 by the rate at +0x3B4 times a quotient from the motion's table entry (8C17F7CC, 7 x 16 bytes a character, 16 a motion, +12), and raises the other object's best (+0x148, unsigned) to it */
int FUN_8c013ca8(int, int);

void FUN_8c03bfb8(char *o)
{
    unsigned int n;
    unsigned int t;
    char *p;

    n = FUN_8c013ca8(0x120, *(int *)(0x8C17F7CC + *(int *)(o + 0x268) * 112 + *(int *)(o + 0x364) * 16 + 12));
    *(float *)(o + 0x3B0) += *(float *)(o + 0x3B4) * (float)n;
    t = (unsigned int)*(float *)(o + 0x3B0);
    p = *(char **)(o + 0x264);
    if ((unsigned int)*(float *)(o + 0x3B0) > *(unsigned int *)(p + 0x148)) {
        *(unsigned int *)(p + 0x148) = t;
    }
}
