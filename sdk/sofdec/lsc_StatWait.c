/* manual: with files waiting (+36), opens the one at the head slot (+32, 44 bytes a slot from +52) when none is open, keeps its size at +44, asks for a read unless the byte at +2 says one runs, and marks the slot; with a bad count and a file open, reports it */
int thunk_FUN_8c28758a(char *, int);
int thunk_FUN_8c286cfa(int, int *);
int FUN_8c29e4d4(int, int, int);
int lsc_ReqRead(char *);

void lsc_StatWait(char *o)
{
    char *s;
    int size;

    s = o + 52 + *(int *)(o + 32) * 44;
    if (*(int *)(o + 36) > 0) {
        if (*(int *)(o + 40) == 0) {
            if ((*(int *)(o + 40) = thunk_FUN_8c28758a(s + 4, 0)) == 0) {
                FUN_8c29e4d4(0x8C2A8FF0, (int)(s + 4), 0);
            }
            if (thunk_FUN_8c286cfa(*(int *)(o + 40), &size) == 0) {
                FUN_8c29e4d4(0x8C2A900C, (int)(s + 4), 0);
            }
            *(int *)(o + 44) = size;
            *(int *)(s + 40) = 0;
        }
        if (*(signed char *)(o + 2) == 0) {
            lsc_ReqRead(o);
        }
        *(int *)(s + 36) = 1;
    } else if (*(int *)(o + 40) != 0) {
        FUN_8c29e4d4(0x8C2A9030, *(int *)(o + 36), *(int *)(o + 40));
    }
}
