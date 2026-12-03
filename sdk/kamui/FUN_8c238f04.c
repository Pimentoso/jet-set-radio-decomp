/* manual: draws an object tree: for each node and its siblings, push the matrix, apply translate/rotate/scale by the node flags, run the draw hooks, recurse into the child, pop */
int FUN_8c27a9f8(void);
int FUN_8c27a8a0(void);
int njTranslateEx(int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c2375ec(int);

void FUN_8c238f04(int *obj)
{
    void (*hook)(int *);

    do {
        FUN_8c27a9f8();
        if (!(obj[0] & 0x40))
            (*(void (**)(int *))0x8C32FC30)(obj);
        else {
            njTranslateEx((int)(obj + 2));
            FUN_8c27bdb0((int)(obj + 5), obj[0] & 0x20);
            FUN_8c27c48c((int)(obj + 8));
        }
        hook = *(void (**)(int *))0x8C32FC48;
        if (hook != 0)
            hook(obj);
        if (!(obj[0] & 0x80))
            (*(void (**)(int *))0x8C32FC54)(obj);
        else if (obj[1] != 0 && !(obj[0] & 8))
            FUN_8c2375ec(obj[1]);
        if (obj[11] != 0)
            FUN_8c238f04((int *)obj[11]);
        FUN_8c27a8a0();
        obj = (int *)obj[12];
    } while (obj != 0);
}
