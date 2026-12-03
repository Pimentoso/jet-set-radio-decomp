/* n bytes copied from src to dst. The entry is a branch to the loop's test. */
void thunk_FUN_8c28468e(char *src, char *dst, int n)
{
    while (n-- > 0) {
        *dst++ = *src++;
    }
}
