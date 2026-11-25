/* manual: the unit's file records in actpVMcontrol (a 0x1514-byte block per unit, the unit's block number from 8C1D0B90), by
   operation: 1, 2, 3 and 13 answer record i of one of four counted lists of 40-byte records (0 past its count), 4, 5 and 6 one
   of three single records; any other operation answers 0 */
#define BLOCK (*(char **)0x8C2FE780 + off)

char *jtGetVMFileInfo(int unit, int op, int i)
{
    int off;

    switch (op) {
    case 1:
        off = ((int *)0x8C1D0B90)[unit] * 0x1514;
        return *(int *)(*(char **)0x8C2FE780 + 0x7C + off) > i ? BLOCK + i * 40 + 0x80 : 0;
    case 2:
        off = ((int *)0x8C1D0B90)[unit] * 0x1514;
        return *(int *)(*(char **)0x8C2FE780 + 0x580 + off) > i ? BLOCK + i * 40 + 0x584 : 0;
    case 3:
        off = ((int *)0x8C1D0B90)[unit] * 0x1514;
        return *(int *)(*(char **)0x8C2FE780 + 0xA84 + off) > i ? BLOCK + i * 40 + 0xA88 : 0;
    case 13:
        off = ((int *)0x8C1D0B90)[unit] * 0x1514;
        return *(int *)(*(char **)0x8C2FE780 + 0xF88 + off) > i ? BLOCK + i * 40 + 0xF8C : 0;
    case 4:
        off = ((int *)0x8C1D0B90)[unit] * 0x1514;
        return BLOCK + 0x1490;
    case 5:
        off = ((int *)0x8C1D0B90)[unit] * 0x1514;
        return BLOCK + 0x14B8;
    case 6:
        off = ((int *)0x8C1D0B90)[unit] * 0x1514;
        return BLOCK + 0x14E0;
    }
    return 0;
}
