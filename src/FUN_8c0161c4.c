/* manual: picks the next state of a game task by the mode; an unknown mode hangs */
void FUN_8c01714c(int);
void FUN_8c0171fc(int);
int FUN_8c0146d4(void);

void FUN_8c0161c4(char *o)
{
    FUN_8c01714c(4);
    FUN_8c0171fc(1);
    switch (FUN_8c0146d4()) {
    case 2:
        *(int *)(o + 0xA8) = 0x8C014818;
        break;
    case 3:
        *(int *)(o + 0xA8) = 0x8C014C84;
        break;
    case 5:
        *(int *)(o + 0xA8) = 0x8C014ECC;
        break;
    case 0:
        *(int *)(o + 0xA8) = 0x8C014984;
        break;
    default:
        for (;;) {
        }
    }
}
