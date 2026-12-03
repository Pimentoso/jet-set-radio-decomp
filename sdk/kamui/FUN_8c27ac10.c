struct S40 {
    int w[10];
};

int kmGetTexture(int, struct S40 *);

int FUN_8c27ac10(char *a, int b)
{
    int tex;
    struct S40 s;

    tex = b;
    s = *(struct S40 *)(a + 24);
    if (kmGetTexture(tex, &s)) {
        return -1;
    }
    return 1;
}
