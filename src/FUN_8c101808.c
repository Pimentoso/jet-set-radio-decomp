/* manual: 0 when the call's result is one of 15, 20, 23, 27, 29, 31 or 38 (a compare chain and a jump table for 20 to 31), 1 otherwise */
int FUN_8c0c2c60(void);

int FUN_8c101808(void)
{
    switch (FUN_8c0c2c60()) {
    case 15:
    case 20:
    case 23:
    case 27:
    case 29:
    case 31:
    case 38:
        return 0;
    }
    return 1;
}
