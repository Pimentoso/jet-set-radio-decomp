/* manual: the state at +108 (a jump table; any other value hangs): 0 and 1 go to 2; 2 raises the float at +112 up to its limit and goes to 3 unless only the second check holds it; 3 goes to 4 and, with 4, calls the end */
int FUN_8c0f440c(void);
int FUN_8c0f41e4(void);
int FUN_8c0b408c(char *);

void FUN_8c0f4288(char *o)
{
    switch (*(signed char *)(o + 108)) {
    case 0:
        *(char *)(o + 108) = 1;
    case 1:
        *(char *)(o + 108) = 2;
        break;
    case 2:
        *(float *)(o + 112) += *(float *)0x8C0F4320;
        if (*(float *)(o + 112) > *(float *)0x8C0F4324) {
            *(float *)(o + 112) = *(float *)0x8C0F4324;
        }
        if (FUN_8c0f440c() != 0 || FUN_8c0f41e4() == 0) {
            *(char *)(o + 108) = 3;
        }
        break;
    case 3:
        *(char *)(o + 108) = 4;
    case 4:
        FUN_8c0b408c(o);
        break;
    default:
        for (;;) {
        }
    }
}
