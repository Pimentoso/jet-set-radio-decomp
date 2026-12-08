int FUN_8c013e94(int, int, int, int);

/* The second argument is passed through untouched as the divisor of the callee (an unsigned division routine). r6 and r7 hold what the original
   leaves there (the dividend and the new counter value), which the check compares too. */
int player_random(char *a, int d)
{
    int base;
    unsigned short v;
    int n;

    base = *(int *)(a + 0xDC) + *(int *)(a + 0x98);
    v = *(unsigned short *)(a + 0x8B0);
    n = v * 0x103;
    *(unsigned short *)(a + 0x8B0) = (unsigned short)n;
    base += v;
    return FUN_8c013e94(base, d, base, n);
}
