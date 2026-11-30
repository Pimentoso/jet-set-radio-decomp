/* manual: notes the slot in actpVMcontrol and answers by operation (1 to 13): 1 to 6 and 13 ask for the file's info (its word at +24, -1 when that is 0 or there is none), 8 and 9 raise the unit's request byte (+0x1584 or +0x1585 of the unit's 0x1514-byte block) and return 4 or 30. The others return what was left in r0: the table's address, or 0xA91C outside 1 to 13 */
int jtGetVMFileInfo(int, int, int);

int jtGetVMFileBlock(int unit, int op, int i)
{
    int info;

    *(int *)(*(char **)0x8C2FE780 + 0xA91C) = op;
    switch (op) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 13:
        info = jtGetVMFileInfo(unit, op, i);
        if (info != 0 && *(unsigned short *)(info + 24) != 0) {
            return *(unsigned short *)(info + 24);
        }
        return -1;
    case 8:
        *(char *)(*(char **)0x8C2FE780 + 0x1584 + ((int *)0x8C1D0B90)[unit] * 0x1514) = 1;
        return 4;
    case 9:
        *(char *)(*(char **)0x8C2FE780 + 0x1585 + ((int *)0x8C1D0B90)[unit] * 0x1514) = 1;
        return 30;
    case 7:
    case 10:
    case 11:
    case 12:
        return 0x8C0DD4D4;
    }
    return 0xA91C;
}
