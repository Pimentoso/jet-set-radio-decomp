/* manual: reads one value (op 1 to 14) from the unit's block of the memory card control (*actpVMcontrol, 0x1514 bytes a block, picked by the index the call gives): words at +0x7C, +0x580, +0xA84 and +0xF88, bytes at +0x148C to +0x148E and +0x1586; op 7 sums three of the words, each with its own index call. -1 for ops 8 to 12 and out of range */
int FUN_8c0dd080(int);

#define CTL (*(char **)0x8C2FE780)
#define WORD(off, n) (*(int *)(CTL + (off) + (n) * 0x1514))
#define BYTE(off, n) (*(signed char *)(CTL + (off) + (n) * 0x1514))

int FUN_8c0dd0a8(int unit, int op)
{
    int a;
    int b;
    int c;
    int r;

    switch (op) {
    case 1:
        r = WORD(0x7C, FUN_8c0dd080(unit));
        break;
    case 2:
        a = FUN_8c0dd080(unit);
        r = WORD(0x580, a);
        break;
    case 3:
        a = FUN_8c0dd080(unit);
        r = WORD(0xA84, a);
        break;
    case 4:
        a = FUN_8c0dd080(unit);
        r = BYTE(0x148C, a);
        break;
    case 5:
        a = FUN_8c0dd080(unit);
        r = BYTE(0x148D, a);
        break;
    case 6:
        a = FUN_8c0dd080(unit);
        r = BYTE(0x148E, a);
        break;
    case 7:
        a = FUN_8c0dd080(unit);
        b = FUN_8c0dd080(unit);
        c = FUN_8c0dd080(unit);
        r = WORD(0x7C, b) + WORD(0x580, c) + WORD(0xA84, a);
        break;
    case 13:
        a = FUN_8c0dd080(unit);
        r = WORD(0xF88, a);
        break;
    case 14:
        a = FUN_8c0dd080(unit);
        r = BYTE(0x1586, a);
        break;
    default:
        r = -1;
        break;
    }
    return r;
}
