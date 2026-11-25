/* manual: for the listed stage numbers calls FUN_8c0c3f24 with all zeros, or with the colour and range values held in memory */
int FUN_8c0c3f24(int, int, int, int, int, int, int, int, int);

#define ZEROS FUN_8c0c3f24(0, 0, 0, 0, 0, 0, 0, 0, 0)
#define SAVED FUN_8c0c3f24(*(int *)0x8C108F54, *(int *)0x8C108F58, *(int *)0x8C108F5C, *(int *)0x8C2C4994, \
                           *(int *)0x8C108F60, *(int *)0x8C108F64, 0, 10, 0)

void FUN_8c03a63c(int stage)
{
    switch (stage) {
    case 54:
        ZEROS;
        break;
    case 55:
        ZEROS;
        break;
    case 60:
        ZEROS;
        break;
    case 99:
        ZEROS;
        break;
    case 102:
        ZEROS;
        break;
    case 105:
        ZEROS;
        break;
    case 106:
        ZEROS;
        break;
    case 109:
        ZEROS;
        break;
    case 36:
        SAVED;
        break;
    case 101:
        SAVED;
        break;
    case 104:
        SAVED;
        break;
    case 108:
        SAVED;
        break;
    }
}
