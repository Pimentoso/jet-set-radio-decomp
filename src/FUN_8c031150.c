/* manual: draws what is loaded: first the mode's own (when 8C2E49D4 is set), then either, when the check says so, side 3 and the list of side 3 (setting 8C2C4DF8), or, once after that, the three sides at 8C176F28 and their lists, and then the current side and its list */
int njControl3D(int);
int FUN_8c0c2c54(void);
int FUN_8c0312dc(int);
int FUN_8c031124(void);
int FUN_8c03146c(void);
int FUN_8c031270(int);
int FUN_8c0c2c60(void);

typedef struct {
    int id[3];
} Sides;

#define LIST(side) (*(int **)(*(char **)0x8C2E4AF8 + 4 + (side) * 8))

void FUN_8c031150(void)
{
    Sides s;
    unsigned int i;
    int *p;
    int id;

    if (*(int *)0x8C2E49D4 != 0) {
        njControl3D(0);
        FUN_8c0312dc(FUN_8c0c2c54());
    }
    if (FUN_8c031124() != 0) {
        njControl3D(0);
        FUN_8c03146c();
        FUN_8c031270(3);
        for (p = LIST(3); *p >= 0; p++) {
            FUN_8c031270(*p);
        }
        *(int *)0x8C2C4DF8 = 1;
        return;
    }
    if (*(int *)0x8C2C4DF8 != 0) {
        s = *(Sides *)0x8C176F28;
        for (i = 0; i < 3; i++) {
            id = s.id[i];
            FUN_8c031270(id);
            for (p = LIST(id); *p >= 0; p++) {
                FUN_8c031270(*p);
            }
        }
        *(int *)0x8C2C4DF8 = 0;
    }
    id = FUN_8c0c2c60();
    if (id >= 0) {
        FUN_8c031270(id);
        for (p = LIST(id); *p >= 0; p++) {
            FUN_8c031270(*p);
        }
    }
}
