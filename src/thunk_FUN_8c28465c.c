/* n bytes of a and b compared: 1 when equal, 0 at the first difference. The entry is a branch to the loop's test. */
int thunk_FUN_8c28465c(char *a, char *b, int n)
{
    while (n-- > 0) {
        if (*b++ != *a++) {
            return 0;
        }
    }
    return 1;
}
