/* manual: for each side given (not negative): hands the other's id to its loader unless the pair call says it is there, then does the same for every id on the side's list (the table at *8C2E4AF8 + 4, 8 bytes a side, ends at a negative id) */
int FUN_8c0c3734(int, int);
int FUN_8c030d78(int, int);
int FUN_8c030d44(int, int);

void FUN_8c030c90(int o, int a, int b)
{
    int *p;

    if (b >= 0) {
        if (FUN_8c0c3734(a, b) == 0) {
            FUN_8c030d78(o, b);
        }
        p = *(int **)(*(char **)0x8C2E4AF8 + 4 + b * 8);
        while (*p >= 0) {
            if (FUN_8c0c3734(a, *p) == 0) {
                FUN_8c030d78(o, *p);
            }
            p++;
        }
    }
    if (a >= 0) {
        if (FUN_8c0c3734(b, a) == 0) {
            FUN_8c030d44(o, a);
        }
        p = *(int **)(*(char **)0x8C2E4AF8 + 4 + a * 8);
        while (*p >= 0) {
            if (FUN_8c0c3734(b, *p) == 0) {
                FUN_8c030d44(o, *p);
            }
            p++;
        }
    }
}
