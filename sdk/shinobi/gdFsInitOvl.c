/* manual: points the file system's interface (8C2AF3D8) at the built-in call table 8C2A70CC and runs its init entry (+12) with the
   four arguments and the table itself */
int gdFsInitOvl(int a4, int a5, int a6, int a7)
{
    int *calls = (int *)0x8C2A70CC;

    *(int **)0x8C2AF3D8 = calls;
    return ((int (*)(int, int, int, int, int *))calls[3])(a4, a5, a6, a7, calls);
}
