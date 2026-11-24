int FUN_8c09de18(char *a, float x)
{
    char *p;
    float f;

    p = *(char **)(a + 4);
    if (p == 0) {
        return 1;
    }
    f = (float)*(int *)(p + 4);
    if (0.0f > f) {
        f += 4294967296.0f;
    }
    f += -1.2f;
    return (f > x) ? 0 : 1;
}
