/* manual: checks the save record for a pending entry (word 17) and starts it; else picks the next state by the mode */
void FUN_8c01714c(int);
void FUN_8c0d9fec(void);
int FUN_8c0ea1b8(void);
int FUN_8c0ea160(int, int *);
void FUN_8c0514d0(int);
int FUN_8c0146d4(void);

void FUN_8c015450(char *o)
{
    int info[19];

    FUN_8c01714c(4);
    FUN_8c0d9fec();
    if (FUN_8c0ea160(FUN_8c0ea1b8(), info) != 0 && info[17] != -1 && *(int *)0x8C2C6F30 == 0) {
        FUN_8c0514d0(info[17]);
        *(int *)(o + 0xA8) = 0x8C0151D4;
        return;
    }
    *(int *)0x8C2C6F30 = 0;
    switch (FUN_8c0146d4()) {
    case 5:
        *(int *)(o + 0xA8) = 0x8C014ECC;
        break;
    case 8:
        *(int *)(o + 0x78) = 0;
        *(int *)(o + 0x7C) = 0;
        *(int *)(o + 0x80) = 10;
        *(int *)(o + 0xA8) = 0x8C01552C;
        break;
    case 12:
        *(int *)(o + 0xA8) = 0x8C01623C;
        break;
    case 0:
        *(int *)(o + 0xA8) = 0x8C014984;
        break;
    default:
        for (;;) {
        }
    }
}
