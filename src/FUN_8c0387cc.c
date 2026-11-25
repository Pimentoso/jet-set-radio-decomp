/* manual: maps what the two calls say (a mode from the second, 0 or 14 to 20, and a code from the first) to 1 to 14, -1 when they do not go together */
int FUN_8c042304(void);
int FUN_8c0422e0(void);

int FUN_8c0387cc(void)
{
    int code;
    int mode;

    code = FUN_8c042304();
    mode = FUN_8c0422e0();
    if (mode > 0) {
        switch (mode) {
        case 14:
            if (code == 26) {
                return 5;
            }
            return -1;
        case 15:
            if (code == 28) {
                return 3;
            }
            return 6;
        case 16:
            if (code == 7) {
                return 9;
            }
            return -1;
        case 17:
            if (code == 24) {
                return 14;
            }
            return -1;
        case 18:
            return 4;
        case 19:
            if (code == 10) {
                return 7;
            }
            return -1;
        case 20:
            return 8;
        }
        return -1;
    }
    if (mode == 0) {
        if (code == 18) {
            return 1;
        }
        if (code == 21) {
            return 2;
        }
        return -1;
    }
    return -1;
}
