int ovLockCs(int);
int ovGetLibTbl(int);
int ovSearchLibByUuid(int);
int ovUnlockCs(int);

/* manual: under the overlay lock, drops one reference (the word at +12 of the library's 8-byte entry) of the library with this id,
   when the table has it */
void ovLibClose(int id)
{
    int lock;
    int count;
    int table;
    int slot;

    ovLockCs((int)&lock);
    table = ovGetLibTbl((int)&count);
    slot = ovSearchLibByUuid(id);
    if (slot >= 0)
        *(int *)(table + 12 + slot * 8) -= 1;
    ovUnlockCs((int)&lock);
}
