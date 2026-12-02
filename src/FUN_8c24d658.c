/* @unit 8c24d658-8c24d754 */
/* Ninja chunk model simple drawer: untextured strips with user halfwords, sent as vertices to the store queue sq. The C is the
   Sonic Adventure 2 decomp's njCnkSimplePolygonD8Db (reshaped/sonic-adventure-2, sdk/ninja), with its macros expanded and its types
   flattened. */
extern void _builtin_prefetch(void *);
#define prefetch(p) _builtin_prefetch(p)
typedef struct {
    float z;
    float x;
    float y;
    float ooz;
    float inten;
    float spec;
    float nx;
    float ny;
} CNK_BUF;

unsigned int *FUN_8c24d658(short *strips, CNK_BUF *buf, unsigned int nbstrip, register unsigned int *sq)
{
    register int user_halfwords;
    int len;
    int drawn;
    int calculated;
    CNK_BUF *entry;
    register float *p;
    register float x;
    register float y;
    register float ooz;
    register float inten;

    prefetch(strips + 3);
    user_halfwords = (nbstrip >> 14) & 3;
    nbstrip &= 0x3fff;
    calculated = drawn = 0;
    do {
        len = *strips++;
        entry = &buf[*strips++];
        prefetch(entry);
        if (len < 0) {
            len = -len;
        }
        prefetch(strips + 3);
        p = &entry->x;
        x = *p++;
        y = *p++;
        ooz = *p++;
        inten = *p;
        calculated += len;
        drawn += len;
        len -= 2;
        entry = &buf[*strips++];
        prefetch(entry);
        sq += 7;
        *(float *)--sq = inten;
        sq -= 2;
        if (0) {
            if (ooz) {
            }
        }
        *(float *)--sq = ooz;
        *(float *)--sq = y;
        *(float *)--sq = x;
        *--sq = 0xe0000000;
        prefetch(sq);
        sq += 8;
        prefetch(strips + 3);
        p = &entry->x;
        x = *p++;
        y = *p++;
        ooz = *p++;
        inten = *p;
        do {
            entry = &buf[*strips++];
            prefetch(entry);
            sq += 7;
            *(float *)--sq = inten;
            sq -= 2;
            *(float *)--sq = ooz;
            *(float *)--sq = y;
            *(float *)--sq = x;
            *--sq = 0xe0000000;
            prefetch(sq);
            sq += 8;
            strips += user_halfwords;
            prefetch(strips + 3);
            p = &entry->x;
            x = *p++;
            y = *p++;
            ooz = *p++;
            inten = *p;
        } while (--len);
        sq += 7;
        *(float *)--sq = inten;
        sq -= 2;
        *(float *)--sq = ooz;
        *(float *)--sq = y;
        *(float *)--sq = x;
        *--sq = 0xf0000000;
        prefetch(sq);
        sq += 8;
    } while (--nbstrip);
    *(int *)0x8C32FE10 += drawn;
    *(int *)0x8C32FE0C += calculated;
    return sq;
}
