/* manual: formats into s with the argument list given: the formatter's string mode */
int _fmtout(int, int, char *, const char *, void *);

int vsprintf(char *s, const char *format, void *args)
{
    return _fmtout(1, 0, s, format, args);
}
