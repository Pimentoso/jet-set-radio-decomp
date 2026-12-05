/* manual: formats into s: the formatter's string mode over the arguments after the format on the stack (from the next word when that address is not a multiple of 4) */
int _fmtout(int, int, char *, const char *, void *);

int game_sprintf(char *s, const char *format, ...)
{
    char *args;

    if ((((int)(&format + 1)) & 3) == 0) {
        args = (char *)(&format + 1);
    } else {
        args = (char *)&format + 8;
    }
    return _fmtout(1, 0, s, format, args);
}
