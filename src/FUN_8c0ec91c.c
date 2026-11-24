extern int snd_err;

int sdShotGetStat(int, int);
int sdMidiGetStat(int, int);
int FUN_8c29c522(int);

int FUN_8c0ec91c(char *a)
{
    char *obj;
    int *st;
    int r;
    int shot[7];
    int midi[7];

    obj = *(char **)(a + 76);
    st = *(int **)(obj + 112);
    if (st == 0) {
        return -1;
    }
    switch (*st) {
    case 0:
        snd_err = sdShotGetStat(**(int **)(obj + 100), (int)shot);
        r = (shot[6] & 1) ? 1 : 0;
        break;
    case 1:
        snd_err = sdMidiGetStat(**(int **)(obj + 104), (int)midi);
        r = (midi[6] & 1) ? 1 : 0;
        break;
    case 2:
        r = FUN_8c29c522(**(int **)(obj + 108));
        r = (r == 0 || r == 5) ? 0 : 1;
        break;
    default:
        r = 0;      /* the original returns r3 as the caller left it: no value of its own */
        break;
    }
    return r;
}
