/* manual: runs the callbacks queued in three parallel tables, last entry first: a callback is called with its argument when its flag is 0.
   The count is a word, so drawn memory counts for ever: hand cases */
void FUN_8c279f08(void)
{
    int n;

    n = *(int *)0x8C35CE80;
    while (n != 0) {
        n--;
        if (((int *)0x8C330BEC)[n] == 0) {
            ((void (*)(int))(((int *)0x8C2AF1F0)[n]))(((int *)0x8C330B6C)[n]);
        }
    }
}
