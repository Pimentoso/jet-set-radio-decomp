/* manual: unsigned quotient, by 32 div1 steps; the T flag reports a zero divisor (sett), which no C caller reads. A zero divisor returns the dividend. */
unsigned int FUN_8c013d48(unsigned int a, unsigned int b)
{
    if (b == 0) {
        return a;
    }
    return a / b;
}
