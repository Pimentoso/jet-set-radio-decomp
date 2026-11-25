/* manual: runs the three passes over their blocked work lists (blocks of 50 records of 12 bytes, a count of full blocks and the rest in the last one), with the single steps before, and times the parts with the timer */
unsigned int syTmrGetCount(void);
unsigned int syTmrDiffCount(unsigned int, unsigned int);
unsigned int syTmrCountToMicro(unsigned int);
int FUN_8c0b9004(void);
int FUN_8c0b90c4(void);
int FUN_8c0b9184(void);
int FUN_8c0b9244(void);
int FUN_8c0b9304(void);
int FUN_8c0b88c4(char *);
int FUN_8c0b8b10(char *);
int FUN_8c0b8e64(void);
int FUN_8c0b8d5c(char *, int, int);

void FUN_8c0b44d4(void)
{
    unsigned int i;
    unsigned int j;
    unsigned int t;

    t = syTmrGetCount();
    FUN_8c0b9004();
    FUN_8c0b90c4();
    FUN_8c0b9184();
    FUN_8c0b9244();
    FUN_8c0b9304();
    *(int *)0x8C2F7B48 = 0;
    for (i = 0; i < *(unsigned int *)0x8C2F7E84; i++) {
        for (j = 0; j < 50; j++) {
            FUN_8c0b88c4(((char **)0x8C2F7DBC)[i] + j * 12);
        }
    }
    for (j = 0; j < *(unsigned int *)0x8C2F7E88; j++) {
        FUN_8c0b88c4(((char **)0x8C2F7DBC)[*(unsigned int *)0x8C2F7E84] + j * 12);
    }
    *(int *)0x8C2F7B48 = 1;
    for (i = 0; i < *(unsigned int *)0x8C2F7F54; i++) {
        for (j = 0; j < 50; j++) {
            FUN_8c0b8b10(((char **)0x8C2F7E8C)[i] + j * 12);
        }
    }
    for (j = 0; j < *(unsigned int *)0x8C2F7F58; j++) {
        FUN_8c0b8b10(((char **)0x8C2F7E8C)[*(unsigned int *)0x8C2F7F54] + j * 12);
    }
    syTmrCountToMicro(syTmrDiffCount(t, syTmrGetCount()));
    t = syTmrGetCount();
    FUN_8c0b8e64();
    syTmrCountToMicro(syTmrDiffCount(t, syTmrGetCount()));
    t = syTmrGetCount();
    for (i = 0; i < *(unsigned int *)0x8C2F802C; i++) {
        for (j = 0; j < 50; j++) {
            FUN_8c0b8d5c(((char **)0x8C2F7F64)[i] + j * 12, i, j);
        }
    }
    for (j = 0; j < *(unsigned int *)0x8C2F8030; j++) {
        FUN_8c0b8d5c(((char **)0x8C2F7F64)[*(unsigned int *)0x8C2F802C] + j * 12, *(unsigned int *)0x8C2F802C, j);
    }
    syTmrCountToMicro(syTmrDiffCount(t, syTmrGetCount()));
}
