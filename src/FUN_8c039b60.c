/* manual: registers the textures of the lists the seven slots at 8C109894 name (a list is 52-byte records ending at -2 or less, the pointer at +44), each list's handles going to its word at +0x274 of the object, then the 45 pointers of the second table, all under tag 98 */
int FUN_8c0b6fec(int, int);
int FUN_8c0b7334(int, int, int);

void FUN_8c039b60(char *o)
{
    int i;
    int j;
    int *p;

    FUN_8c0b6fec(*(int *)0x8C108F44, 98);
    for (i = 0; i < 114; i++) {
        for (j = 0; j < 7; j++) {
            if (i == ((int *)0x8C109894)[j]) {
                p = ((int **)0x8C10933C)[i];
                if (p != 0) {
                    while (*p > -2) {
                        if (p[11] != 0) {
                            FUN_8c0b7334(p[11], (int)(o + i * 4 + 0x274), 98);
                        }
                        p += 13;
                    }
                }
            }
        }
    }
    *(int *)0x8C2C5480 = 0;
    for (i = 0; i < 45; i++) {
        if (((int *)0x8C2C5484)[i] != 0) {
            FUN_8c0b7334(((int *)0x8C2C5484)[i], 0x8C2C5480, 98);
        }
    }
}
