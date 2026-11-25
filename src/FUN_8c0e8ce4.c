/* manual: sets the flag at +0x98 from the state at +0x80 and the value at +0xC0 (state 0: value 12, 13 or 15; states 4 and 5: value zero) */
void FUN_8c0e8ce4(char *obj)
{
    int flag = 0;

    switch (*(int *)(obj + 0x80)) {
    case 0:
        switch (*(int *)(obj + 0xC0)) {
        case 12:
        case 13:
        case 15:
            flag = 1;
            break;
        }
        break;
    case 4:
        if (*(int *)(obj + 0xC0) == 0)
            flag = 1;
        break;
    case 5:
        if (*(int *)(obj + 0xC0) == 0)
            flag = 1;
        break;
    case 18:
        break;
    }
    *(int *)(obj + 0x98) = flag;
}
