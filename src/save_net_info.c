/* manual: writes back the twelve 60-byte network records that differ from the saved ones (items from 0xC0): -2 without memory, the write's or the wait's result on failure (the copy is then not freed) */
char *game_malloc(int);
int game_free(char *);
int load_net_info(char *);
int FUN_8c01386c(char *, char *, int);
int fmMngWrite(int, char *);
int wait_done(void);

int save_net_info(char *info)
{
    char *old;
    int i;
    int r;

    old = game_malloc(720);
    if (old == 0) {
        return -2;
    }
    load_net_info(old);
    for (i = 0; i < 12; i++) {
        if (FUN_8c01386c(old + i * 60, info + i * 60, 60) != 0) {
            r = fmMngWrite(0xC0 + i, info + i * 60);
            if (r != 0) {
                return r;
            }
            r = wait_done();
            if (r != 1) {
                return r;
            }
        }
    }
    game_free(old);
    return r;
}
