/* manual: unless the linked actor is in state 6 or its owner's mode is 6 or 8-11, finds the first node of type 106 in the list at +0x240 and calls the handler chosen by its mode at +0x54 */
int FUN_8c078e04(int, int);
int FUN_8c078e74(int, int);

void FUN_8c078b70(char *obj)
{
    int *node = *(int **)(obj + 0x240);
    char *actor = *(char **)(*(char **)(obj + 0x24C) + 0x6C);
    char *sub;

    if (*(int *)(actor + 0xC0) == 6)
        return;
    switch (*(int *)(*(char **)(actor + 0xF4) + 0x70)) {
    case 6:
        return;
    case 7:
        break;
    case 8:
        return;
    case 9:
        return;
    case 10:
        return;
    case 11:
        return;
    }
    while (node != 0) {
        if (node[1] == 106) {
            sub = (char *)node[3];
            if (*(int *)(actor + 0xD0) & 1)
                *(int *)(actor + 0xD0) |= 0x1000;
            switch (*(int *)(sub + 0x54)) {
            case 0:
            case 1:
            case 2:
            case 4:
            case 5:
            case 6:
            case 12:
            case 13:
            case 15:
            case 16:
                FUN_8c078e74((int)obj, (int)sub);
                break;
            default:
                FUN_8c078e04((int)obj, (int)sub);
                break;
            }
            return;
        }
        node = (int *)node[4];
    }
}
