/* manual: draws the object's two parts when it is on screen and enabled (+108): sets its texture list and hands each part's three tables (one at +0x254, 240 bytes a part; two at +0x434 and +0x4D4, 80 bytes a part) and twice the count at +112 to the draw call */
int FUN_8c0ca810(int, float, float);
int njSetTexture(int);
int FUN_8c280c60(int);
int FUN_8c275968(int *, int, int);

void FUN_8c0465f8(char *o)
{
    unsigned int i;
    int s[4];

    if (FUN_8c0ca810((int)(o + 116), 25.0f, 500.0f) == 0) {
        return;
    }
    if (*(int *)(o + 108) == 0) {
        return;
    }
    njSetTexture(*(int *)(o + 0x574));
    FUN_8c280c60(0);
    for (i = 0; i < 2; i++) {
        s[1] = (int)(o + i * 80 + 0x434);
        s[2] = (int)(o + i * 80 + 0x4D4);
        s[0] = (int)(o + i * 240 + 0x254);
        s[3] = *(int *)(o + 112) << 1;
        FUN_8c275968(s, *(int *)(o + 112) << 1, 0x80000060);
    }
}
