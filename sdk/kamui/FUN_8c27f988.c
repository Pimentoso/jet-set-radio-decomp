/* manual: builds a file name in dst: the prefix at 8C32FE98, the name, and the extension unless the name already ends with it (its last four characters, upper-cased). The two string copies are the compiler's inline copy, written as loops */
int game_strlen(const char *);
char *strupr(char *);
char *game_strcat(char *, const char *);
int _c_strcmp1(const char *, const char *);

#define COPY(to, from) for (i = 0; ; i++) { (to)[i] = (from)[i]; if ((to)[i] == 0) break; }

int FUN_8c27f988(char *dst, char *name, char *ext)
{
    char tail[8];
    char *p;
    int i;

    p = name + game_strlen(name) - 4;
    COPY(tail, p);
    strupr(tail);
    if (tail[0] == '.' && _c_strcmp1(tail, ext) == 0) {
        COPY(dst, (char *)0x8C32FE98);
        game_strcat(dst, name);
    } else {
        COPY(dst, (char *)0x8C32FE98);
        game_strcat(dst, name);
        game_strcat(dst, ext);
    }
    return 1;
}
