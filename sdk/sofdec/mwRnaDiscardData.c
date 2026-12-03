/* manual: drops nsmpl samples from a stopped renderer's input. Flushes a pending transfer first. The count is rounded down
   to whole transfer blocks; when it is more than what is buffered the rest is taken from the two stream joints (the shorter
   of the two channels' chunks, split and the unused tail given back), else the buffer positions are moved. Returns the
   samples dropped */
typedef struct {
    char *data;
    int len;
} Chunk;

typedef struct {
    int *vtbl;
} Obj;

int mwRnaErrCallFunc(char *, ...);
int mwRnaGetPlaySw(int);
int mwlRnaWaitTransEnd(int);
int mwRnaGetTransSw(int);
int mwlRnaAddWrPos(int);
int mwlRnaAddFlshPos(int);
int mwRnaLockCs(int *);
int mwRnaUnlockCs(int *);
int SJ_SplitChunk(Chunk *, int, Chunk *, Chunk *);

#define I(o) (*(int *)(rna + (o)))
#define NCH (*(unsigned char *)(rna + 3))

int mwRnaDiscardData(char *rna, int nsmpl)
{
    Chunk ck[2];
    Chunk front;
    Chunk rest;
    int cs[3];
    Obj *sj;
    int i;
    int len;
    int n;
    int done;

    if (rna == 0) {
        mwRnaErrCallFunc((char *)0x8C2A5948);
        return 0;
    }
    if (mwRnaGetPlaySw((int)rna) == 1) {
        mwRnaErrCallFunc((char *)0x8C2A59B8);
        return 0;
    }
    if (nsmpl <= 0) {
        return 0;
    }
    I(0x8C) = 1;
    if (*(unsigned char *)(rna + 5) == 1) {
        mwlRnaWaitTransEnd((int)rna);
        if (mwRnaGetTransSw((int)rna) == 1) {
            mwlRnaAddWrPos((int)rna);
        } else {
            mwlRnaAddFlshPos((int)rna);
        }
        *(char *)(rna + 5) = 0;
    }
    mwRnaLockCs(cs);
    I(0x8C) = 0;
    n = 32 / I(8) * 8;
    n = nsmpl / n * n;
    if (n > I(52)) {
        len = (n - I(52)) * I(8) / 8;
        sj = (Obj *)I(16);
        ((void (*)(Obj *, int, int, Chunk *))sj->vtbl[6])(sj, 1, len, &ck[0]);
        sj = (Obj *)I(20);
        ((void (*)(Obj *, int, int, Chunk *))sj->vtbl[6])(sj, 1, len, &ck[1]);
        if (NCH == 1) {
            len = ck[0].len;
        } else {
            len = ck[0].len < ck[1].len ? ck[0].len : ck[1].len;
        }
        for (i = 0; i < NCH; i++) {
            SJ_SplitChunk(&ck[i], len, &front, &rest);
            sj = ((Obj **)(rna + 16))[i];
            ((void (*)(Obj *, int, Chunk *))sj->vtbl[8])(sj, 0, &front);
            sj = ((Obj **)(rna + 16))[i];
            ((void (*)(Obj *, int, Chunk *))sj->vtbl[7])(sj, 1, &rest);
        }
        I(44) = 0;
        I(52) = 0;
        done = len / I(8) * 8 + I(40);
    } else {
        i = (I(48) + n) % I(40);
        sj = (Obj *)I(56);
        done = ((int (*)(Obj *, int))sj->vtbl[22])(sj, i);
        I(52) -= done;
        I(44) = I(52) % I(40);
    }
    mwRnaUnlockCs(cs);
    I(48) = 0;
    return done;
}
