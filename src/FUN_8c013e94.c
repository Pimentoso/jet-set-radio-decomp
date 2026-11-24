/* manual: unsigned remainder, by 32 div1 steps; the T flag reports a zero divisor (sett), which no C caller reads. A zero divisor leaves r0 as the caller set it: 0 here. */
unsigned int FUN_8c013e94(unsigned int a, unsigned int b)
{
    if (b == 0) {
        return 0;
    }
    return a % b;
}
