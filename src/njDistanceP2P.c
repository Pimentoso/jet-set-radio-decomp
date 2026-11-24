/* Named by signature; the code is a float absolute value that reports infinity and NaN in the error word (0x44C, 0x44D). */
float njDistanceP2P(float x)
{
    unsigned int b;

    b = *(unsigned int *)&x & 0x7FFFFFFF;
    if ((b & 0x7F800000) == 0x7F800000) {
        if ((b & 0x007FFFFF) == 0) {
            *(int *)0x8C2AFE80 = 0x44C;
        } else {
            b = (b & 0x7F800000) + 1;
            *(int *)0x8C2AFE80 = 0x44D;
        }
    }
    return *(float *)&b;
}
