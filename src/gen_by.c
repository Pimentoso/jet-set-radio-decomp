/* Straight-line functions with calls and guards (batch gen_by): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int kmStopDisplayFrameBuffer(int);
int mwRnaExecServer(int);
int mwRnaSetPlaySw(int, int);
int mwRnaSetTransSw(int, int);
int syFree(void);
int thunk_syFree(void);
int thunk_syFree_8c0b6ebc(void);
int thunk_syFree_8c0b6fe0(void);
int thunk_syFree_8c0b75f8(void);
int thunk_syFree_8c0b78c4(void);
int thunk_syFree_8c0c9904(void);
int thunk_kmStopDisplayFrameBuffer(int a4);
int thunk_mwRnaSetTransSw(int a4, int a5);
int thunk_mwRnaSetPlaySw(int a4, int a5);
int thunk_mwRnaExecServer(int a4);

int syFree(void)
{
    register int t1;

    t1 = *(int *)(((*(int *)0x8C33E2F8) + 0x4));
    return ((int (*)(void))(t1))();
}

int thunk_syFree(void)
{
    return syFree();
}

int thunk_syFree_8c0b6ebc(void)
{
    return syFree();
}

int thunk_syFree_8c0b6fe0(void)
{
    return syFree();
}

int thunk_syFree_8c0b75f8(void)
{
    return syFree();
}

int thunk_syFree_8c0b78c4(void)
{
    return syFree();
}

int thunk_syFree_8c0c9904(void)
{
    return syFree();
}

int thunk_kmStopDisplayFrameBuffer(int a4)
{
    return kmStopDisplayFrameBuffer(a4);
}

int thunk_mwRnaSetTransSw(int a4, int a5)
{
    return mwRnaSetTransSw(a4, a5);
}

int thunk_mwRnaSetPlaySw(int a4, int a5)
{
    return mwRnaSetPlaySw(a4, a5);
}

int thunk_mwRnaExecServer(int a4)
{
    return mwRnaExecServer(a4);
}
