/* manual: registers the textures of the lists the four slots at 8C107604 name (a list is 40-byte records ending at -2 or less, the pointer at +32), each list's handles going to its word at +0x274 of the object, reloads the 63 sides, then registers the 41 pointers of the second table, all under tag 98 */
int FUN_8c0b6fec(int, int);
int FUN_8c0b7334(int, int, int);
int FUN_8c031a48(void);
int FUN_8c031af4(int);

void FUN_8c031b40(char *o)
{
    int i;
    int j;
    int *p;

    FUN_8c0b6fec(*(int *)0x8C1070B8, 98);
    for (i = 0; i < 63; i++) {
        for (j = 0; j < 4; j++) {
            if (i == ((int *)0x8C107604)[j]) {
                p = ((int **)0x8C107310)[i];
                if (p != 0) {
                    while (*p > -2) {
                        if (p[8] != 0) {
                            FUN_8c0b7334(p[8], (int)(o + i * 4 + 0x274), 98);
                        }
                        p += 10;
                    }
                }
            }
        }
    }
    FUN_8c031a48();
    *(int *)0x8C2C4EE0 = 0;
    for (i = 0; i < 63; i++) {
        FUN_8c031af4(i);
    }
    *(int *)0x8C2C4EE4 = 0;
    for (i = 0; i < 41; i++) {
        if (((int *)0x8C2C4EF4)[i] != 0) {
            FUN_8c0b7334(((int *)0x8C2C4EF4)[i], 0x8C2C4EE4, 98);
        }
    }
}
