/* manual: moves the cursor *pp from the old base to the new one, adds the new base to the first word of what it points at, and hands a copy of that word to the reader for the type at +10 (1 to 5); with no output given a local block is used, its last two words cleared */
int FUN_8c0c7e4c(void *, int *, int);
int FUN_8c0c7e94(void *, int *, int);
int FUN_8c0c7ee8(void *, int *, int);
int FUN_8c0c7f48(void *, int *, int);
int FUN_8c0c7fb4(void *, int *, int);

void FUN_8c0c7bdc(int *out, int *pp, int from, int to)
{
    int copy;
    int local[13];

    *pp = *pp + to - from;
    *(int *)*pp += to;
    copy = *(int *)*pp;
    if (out == 0) {
        local[12] = 0;
        local[11] = 0;
        out = local;
    }
    switch (*(unsigned short *)(*pp + 10) & 15) {
    case 1:
        FUN_8c0c7e4c(out, &copy, to);
        break;
    case 2:
        FUN_8c0c7e94(out, &copy, to);
        break;
    case 3:
        FUN_8c0c7ee8(out, &copy, to);
        break;
    case 4:
        FUN_8c0c7f48(out, &copy, to);
        break;
    case 5:
        FUN_8c0c7fb4(out, &copy, to);
        break;
    }
}
