/* manual: frees every loaded block: for each of 63 lists (records of 40 bytes up to one whose first word is -2 or less) the pointer at +32 of those with bit 0 of the word at +28 set, then the 41 pointers of the second table */
int thunk_syFree_8c0b75f8(int);

void FUN_8c0319b8(void)
{
    int i;
    int *p;

    for (i = 0; i < 63; i++) {
        p = ((int **)0x8C107310)[i];
        if (p != 0) {
            while (p[0] > -2) {
                if ((p[7] & 1) && p[8] != 0) {
                    thunk_syFree_8c0b75f8(p[8]);
                    p[8] = 0;
                }
                p += 10;
            }
        }
    }
    for (i = 0; i < 41; i++) {
        if (((int *)0x8C2C4EF4)[i] != 0) {
            thunk_syFree_8c0b75f8(((int *)0x8C2C4EF4)[i]);
            ((int *)0x8C2C4EF4)[i] = 0;
        }
    }
}
