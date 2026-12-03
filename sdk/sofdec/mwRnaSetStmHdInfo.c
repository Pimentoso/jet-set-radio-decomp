/* manual: takes the stream's header from its decoder (the object at +56, called through its table): asks for 4 bytes, and with data there reads the bits, rate, channels, total, two loop points and the two loop pairs into the player (+96 to +128) */
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaSetBitPerSmpl(char *, int);
int mwRnaSetSfreq(char *, int);

typedef int (*Get)(int *);
typedef int (*Item)(int *, int);
typedef int (*Chunk)(int *, int, int *, int *);

#define SJ (*(int **)(o + 56))
#define METHOD(type, n) (((type *)*SJ)[n])

void mwRnaSetStmHdInfo(char *o, int *data, int *len)
{
    int bits;
    int rate;
    int total;
    int first;
    int second;
    int a;
    int b;
    int c;
    int d;
    int room;

    if (o == 0) {
        mwRnaErrCallFunc(0, (int)data, (int)len, 0, 0x8C2A5948);
        return;
    }
    METHOD(Chunk, 17)(SJ, 4, data, 0);
    METHOD(Chunk, 18)(SJ, 4, len, &room);
    if (*len <= 0) {
        return;
    }
    bits = METHOD(Get, 12)(SJ);
    rate = METHOD(Get, 10)(SJ);
    total = METHOD(Get, 14)(SJ);
    first = METHOD(Item, 16)(SJ, 0);
    second = METHOD(Item, 16)(SJ, 1);
    METHOD(Chunk, 18)(SJ, 0, &a, &b);
    METHOD(Chunk, 18)(SJ, 3, &c, &d);
    mwRnaSetBitPerSmpl(o, bits);
    mwRnaSetSfreq(o, rate);
    *(int *)(o + 96) = total;
    *(int *)(o + 100) = first;
    *(int *)(o + 104) = second;
    *(int *)(o + 108) = a;
    *(int *)(o + 112) = b;
    *(int *)(o + 124) = c;
    *(int *)(o + 128) = d;
}
