/* manual: the state switch at +108 (a jump table): state 0 goes to 1; state 2 adds 1.2 to the float at +112, calls the check and goes to 3 when it says so; state 3 only adds; states 1, 4 and anything outside do nothing */
int FUN_8c09d934(char *);

void FUN_8c09d8a4(char *a)
{
    switch (*(int *)(a + 108)) {
    case 0:
        *(int *)(a + 108) = 1;
        break;
    case 2:
        *(float *)(a + 112) += 1.2f;
        if (FUN_8c09d934(a) != 0) {
            *(int *)(a + 108) = 3;
        }
        break;
    case 3:
        *(float *)(a + 112) += 1.2f;
        break;
    }
}
