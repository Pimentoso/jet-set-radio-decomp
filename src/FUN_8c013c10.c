/* manual: destroys the elements of an array from the last one down, then frees the array object when the second argument is above 0
   (the generator cannot read it: r14 is a frame pointer). */
struct array {
    char *base;                                /* 0x00 */
    int size;                                  /* 0x04: bytes of one element */
    unsigned int max;                          /* 0x08 */
    void (*destroy)(char *, int);              /* 0x0C */
    unsigned int count;                        /* 0x10 */
};

int FUN_8c0139d4(int);

struct array *FUN_8c013c10(struct array *a, int flag)
{
    char *p;

    if (a != 0) {
        if (a->max > a->count && a->destroy != 0) {
            p = a->base + a->size * a->count;
            while (a->count != 0) {
                p -= a->size;
                a->destroy(p, -1);
                a->count--;
            }
        }
        if ((short)flag > 0) {
            FUN_8c0139d4((int)a);
        }
    }
    return a;
}
