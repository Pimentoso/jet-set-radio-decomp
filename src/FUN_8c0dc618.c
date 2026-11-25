/* manual: the stage object's player-distance update; the original compares fr0, the camera distance the first call returned, a few instructions after the call */
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);

void FUN_8c0dc618(char *o)
{
    float d;
    int t;

    d = jtStageGetCameraDistance((int)(o + 0xA8));
    t = *(int *)(o + 0xBC);
    if (t != 0) {
        if (*(int *)(o + 112) == 0 && 900.0f > d) {
            jtStageGetPlayerDistance(t, (int)(o + 0xC0), *(int *)(o + 4));
        } else {
            *(int *)(o + 0xC0) = 0;
        }
    }
}
