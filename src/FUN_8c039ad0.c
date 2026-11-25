/* manual: frees every loaded block: for each of 114 lists (records of 52 bytes up to one whose first word is -2 or less) the pointer at +44 of those with bit 0 of the word at +40 set, then the 45 pointers of the second table */
int thunk_syFree_8c0b75f8(int);

void FUN_8c039ad0(void)
{
    int i;
    int *p;

    for (i = 0; i < 114; i++) {
        p = ((int **)0x8C10933C)[i];
        if (p != 0) {
            while (p[0] > -2) {
                if ((p[10] & 1) && p[11] != 0) {
                    thunk_syFree_8c0b75f8(p[11]);
                    p[11] = 0;
                }
                p += 13;
            }
        }
    }
    for (i = 0; i < 45; i++) {
        if (((int *)0x8C2C5484)[i] != 0) {
            thunk_syFree_8c0b75f8(((int *)0x8C2C5484)[i]);
            ((int *)0x8C2C5484)[i] = 0;
        }
    }
}
