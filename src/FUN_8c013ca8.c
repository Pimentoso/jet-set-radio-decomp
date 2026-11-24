/* manual: signed quotient, by 32 div1 steps; the T flag reports a zero divisor (sett), which no C caller reads. A zero divisor returns the dividend. */
int FUN_8c013ca8(int a, int b)
{
    if (b == 0) {
        return a;
    }
    return a / b;
}
