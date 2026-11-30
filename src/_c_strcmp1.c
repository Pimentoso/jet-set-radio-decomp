/* manual: the compiler's __slow_strcmp1 under another name (SHC rejects a definition of that one): strcmp on signed bytes: the first difference of a and b, 0 when both strings end together (the original also
   compares word by word when both are aligned) */
int _c_strcmp1(const char *a, const char *b)
{
    while (*a != 0 && *a == *b) {
        a++;
        b++;
    }
    return *a - *b;
}
