/* manual: signed remainder, by 32 div1 steps; the T flag reports a zero divisor (sett), which no C caller reads. A zero divisor leaves r0 as the caller set it: 0 here. */
int FUN_8c013de0(int a, int b)
{
    if (b == 0) {
        return 0;
    }
    return a % b;
}
