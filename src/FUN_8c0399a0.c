/* manual: builds the ground collision of the lists the seven slots at 8C109894 name (52-byte records ending at -2 or less) for the types with a mesh at 8C10AE78, each placed by the record's translation and rotation, flag 1 at +40 and the handle at +44 (kept when it has one); then the missing handles of the 45 meshes at 8C17A950 */
int njPushMatrix(int);
int jtTranslate(float, float, float);
int njRotateXYZ(int, int, int, int);
int jtColiMoveGroundMalloc(int);
int njPopMatrix(int);
int FUN_8c27a9f8(void);
int FUN_8c27a8a0(void);

void FUN_8c0399a0(void)
{
    int i;
    int j;
    int n;
    int *p;

    for (i = 0; i < 114; i++) {
        for (j = 0; j < 7; j++) {
            if (i == ((int *)0x8C109894)[j]) {
                p = ((int **)0x8C10933C)[i];
                if (p != 0) {
                    while (*p > -2) {
                        n = *p;
                        if (((int *)0x8C10AE78)[n] != 0) {
                            njPushMatrix(0);
                            jtTranslate(((float *)p)[1], ((float *)p)[2], ((float *)p)[3]);
                            njRotateXYZ(0, p[4], p[5], p[6]);
                            p[10] |= 1;
                            if (p[11] == 0) {
                                p[11] = jtColiMoveGroundMalloc(((int *)0x8C10AE78)[n]);
                            }
                            njPopMatrix(1);
                        }
                        p += 13;
                    }
                }
            }
        }
    }
    FUN_8c27a9f8();
    for (i = 0; i < 45; i++) {
        if (((int *)0x8C17A950)[i] != 0 && ((int *)0x8C2C5484)[i] == 0) {
            ((int *)0x8C2C5484)[i] = jtColiMoveGroundMalloc(((int *)0x8C17A950)[i]);
        }
    }
    FUN_8c27a8a0();
}
