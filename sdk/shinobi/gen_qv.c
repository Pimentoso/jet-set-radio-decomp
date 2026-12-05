/* Straight-line functions with calls and guards (batch gen_qv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o78_int { char p[0x78]; int v; };
int gdFsIsTrayOpen(int a4, int a5, int a6, int a7);
int gdFsGetGlobalErr(int a4, int a5, int a6, int a7);
int gdFsOpenRange(int a4, int a5, int a6, int a7);
int gdFsGetDrvStat(int a4, int a5, int a6, int a7);
int gdFsGetToc(int a4, int a5, int a6, int a7);
int gdFsDaPlay(int a4, int a5, int a6, int a7);
int gdFsReqDrvStat(int a4, int a5, int a6, int a7);
int gdFsDaPlaySct(int a4, int a5, int a6, int a7);
int gdFsDaStop(int a4, int a5, int a6, int a7);
int gdFsDaRelease(int a4, int a5, int a6, int a7);
int gdFsDaGetInfo(int a4, int a5, int a6, int a7);
int gdFsOpenFast(int a4, int a5, int a6, int a7);
int gdFsReadW(int a4, int a5, int a6, int a7);
int gdFsCreateHn(int a4, int a5, int a6, int a7);
int gdFsGetDirInfo(int a4, int a5, int a6, int a7);
int gdFsSetGlobalErr(int a4, int a5, int a6, int a7);
int gdFsReinit(int a4, int a5, int a6, int a7);
int gdFsLoadDir(int a4, int a5, int a6, int a7);
int gdFsSetDir(int a4, int a5, int a6, int a7);
int gdFsLoadDirFast(int a4, int a5, int a6, int a7);
int gdFsOpen(int a4, int a5, int a6, int a7);
int gdFsGetWorkHn(int a4, int a5, int a6, int a7);
int gdFsGetSysHn(int a4, int a5, int a6, int a7);
int syMalloc(int a4, int a5, int a6, int a7);

int gdFsIsTrayOpen(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o78_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsGetGlobalErr(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o4C_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsOpenRange(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o44_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsGetDrvStat(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o54_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsGetToc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o50_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsDaPlay(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o5C_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsReqDrvStat(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o58_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsDaPlaySct(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o60_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsDaStop(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o64_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsDaRelease(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o6C_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsDaGetInfo(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o70_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsOpenFast(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o40_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsReadW(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x1C));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsCreateHn(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x38));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsGetDirInfo(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x2C));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsSetGlobalErr(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x18));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsReinit(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x10));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0xFFFFFFFF;
}

int gdFsLoadDir(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x20));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsSetDir(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x28));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsLoadDirFast(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x24));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsOpen(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x3C));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsGetWorkHn(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x30));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsGetSysHn(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x34));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int syMalloc(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = *(int *)(((*(int *)0x8C33E2F8) + 0x0));
    return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
}
