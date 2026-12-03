/* Two strings compared: 1 when equal, 0 otherwise. The entry is a branch to the loop's test. */
int thunk_FUN_8c2866d8(char *a, char *b)
{
    while (*a != 0) {
        if (*b++ != *a++) {
            return 0;
        }
    }
    return *b == 0;
}
