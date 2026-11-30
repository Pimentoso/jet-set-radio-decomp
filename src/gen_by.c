/* Straight-line functions with calls and guards (batch gen_by): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int kmStopDisplayFrameBuffer(int);
int mwRnaExecServer(int);
int mwRnaSetPlaySw(int, int);
int mwRnaSetTransSw(int, int);
int syFree(int);
int thunk_syFree(int);
int thunk_syFree_8c0b6ebc(int);
int thunk_syFree_8c0b6fe0(int);
int thunk_syFree_8c0b75f8(int);
int thunk_syFree_8c0b78c4(int);
int thunk_syFree_8c0c9904(int);
int thunk_kmStopDisplayFrameBuffer(int a4);
int thunk_mwRnaSetTransSw(int a4, int a5);
int thunk_mwRnaSetPlaySw(int a4, int a5);
int thunk_mwRnaExecServer(int a4);

int thunk_syFree(int a4)
{
    return syFree(a4);
}

int thunk_syFree_8c0b6ebc(int a4)
{
    return syFree(a4);
}

int thunk_syFree_8c0b6fe0(int a4)
{
    return syFree(a4);
}

int thunk_syFree_8c0b75f8(int a4)
{
    return syFree(a4);
}

int thunk_syFree_8c0b78c4(int a4)
{
    return syFree(a4);
}

int thunk_syFree_8c0c9904(int a4)
{
    return syFree(a4);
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
