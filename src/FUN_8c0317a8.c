/* manual: builds the ground collision of the lists (40-byte records ending at -2 or less): every placed type of the lists the four slots at 8C107604 name (flag 1 at +28), then types 46 to 52 of every other list (flags 33), and the missing handles of the 41 meshes at 8C176F38. A type with a mesh (8C10870C) is placed by the record and keeps its handle at +32 */
int njPushMatrix(int);
int jtTranslate(float, float, float);
int njRotateXYZ(int, int, int, int);
int jtColiMoveGroundMalloc(int);
int njPopMatrix(int);
int FUN_8c27a9f8(void);
int FUN_8c27a8a0(void);

void FUN_8c0317a8(void)
{
    int i;
    int j;
    int n;
    int found;
    int *p;

    *(int *)0x8C2C4F98 = 0;
    for (i = 0; i < 63; i++) {
        for (j = 0; j < 4; j++) {
            if (i == ((int *)0x8C107604)[j]) {
                p = ((int **)0x8C107310)[i];
                if (p != 0) {
                    while (*p > -2) {
                            n = *p;
                            if (n >= 0 && ((int *)0x8C10870C)[n] != 0) {
                                njPushMatrix(0);
                                jtTranslate(((float *)p)[1], ((float *)p)[2], ((float *)p)[3]);
                                njRotateXYZ(0, p[4], p[5], p[6]);
                                p[7] |= 1;
                                if (p[8] == 0) {
                                    p[8] = jtColiMoveGroundMalloc(((int *)0x8C10870C)[n]);
                                }
                                njPopMatrix(1);
                            }
                            p += 10;
                    }
                }
            }
        }
    }
    for (i = 0; i < 63; i++) {
        found = 0;
        for (j = 0; j < 4; j++) {
            if (i == ((int *)0x8C107604)[j]) {
                found = 1;
            }
        }
        if (found == 0) {
            p = ((int **)0x8C107310)[i];
            if (p != 0) {
                while (*p > -2) {
                    n = *p;
                    if (n >= 46 && n <= 52 && ((int *)0x8C10870C)[n] != 0) {
                        njPushMatrix(0);
                        jtTranslate(((float *)p)[1], ((float *)p)[2], ((float *)p)[3]);
                        njRotateXYZ(0, p[4], p[5], p[6]);
                        p[7] |= 33;
                        if (p[8] == 0) {
                            p[8] = jtColiMoveGroundMalloc(((int *)0x8C10870C)[n]);
                        }
                        njPopMatrix(1);
                    }
                    p += 10;
                }
            }
        }
    }
    FUN_8c27a9f8();
    for (i = 0; i < 41; i++) {
        if (((int *)0x8C176F38)[i] != 0 && ((int *)0x8C2C4EF4)[i] == 0) {
            ((int *)0x8C2C4EF4)[i] = jtColiMoveGroundMalloc(((int *)0x8C176F38)[i]);
        }
    }
    FUN_8c27a8a0();
}
