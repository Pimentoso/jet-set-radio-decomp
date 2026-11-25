/* manual: stops the stream of obj+0x158, then by obj+0x7C reloads and restarts the entry of the 24-byte table at
   8C1D72C4 picked by the word obj+0x160 points to, and clears obj+0x70 */
#define NAME() ((char *)0x8C1D72C4 + **(int **)(obj + 0x160) * 24)
#define STREAM() (*(int *)(obj + 0x158))

void FUN_8c0b2bc4(int);
void FUN_8c0e8f00(char *);
void FUN_8c0b2ae0(int, char *);
int FUN_8c0e95e4(char *);
void FUN_8c0b2b20(int, int);
void FUN_8c0b2b50(int, char *, int);

void FUN_8c0e91e0(char *obj)
{
    int i;

    FUN_8c0b2bc4(STREAM());
    FUN_8c0e8f00(obj);
    switch (*(int *)(obj + 0x7C)) {
    case 0:
        FUN_8c0b2ae0(STREAM(), NAME());
        for (i = 0; i < 4; i++) {
            FUN_8c0e95e4(obj);
        }
        FUN_8c0b2b20(STREAM(), 0);
        FUN_8c0b2b50(STREAM(), NAME(), 2);
        break;
    case 1:
        *(int *)(obj + 0x98) = *(int *)(obj + 0x94);
        FUN_8c0b2ae0(STREAM(), NAME());
        while (FUN_8c0e95e4(obj)) {
        }
        FUN_8c0b2b20(STREAM(), 1);
        FUN_8c0b2b50(STREAM(), NAME(), 2);
        break;
    case 2:
        FUN_8c0b2b50(STREAM(), NAME(), 0);
        break;
    case 3:
        FUN_8c0b2b50(STREAM(), NAME(), 1);
        break;
    case 4:
        FUN_8c0b2b50(STREAM(), NAME(), 0);
        break;
    case 5:
        FUN_8c0b2b50(STREAM(), NAME(), 1);
        break;
    }
    *(int *)(obj + 0x70) = 0;
}
