/* manual: when the table at 8C2FCA0C exists, passes its entry i (eight floats) and the count, as an unsigned int turned into a float, to the call; the ninth float goes on the stack */
int FUN_8c0c436c(float, float, float, float, float, float, float, float, float);

void FUN_8c0c4480(int i, unsigned int n)
{
    float *p;

    p = *(float **)0x8C2FCA0C;
    if (p != 0) {
        p += i * 8;
        FUN_8c0c436c(p[0], p[1], p[2], p[3], p[4], p[5], p[6], p[7], (float)n);
    }
}
