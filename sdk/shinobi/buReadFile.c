/* manual: starts a read on the drive's file system when it is idle (-1 when busy): function 5 with the arguments and three zeros */
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);

int buReadFile(char *d, int b, int c)
{
    int fs;

    fs = *(int *)(d + 40);
    if (vmsfs_c_getstate(fs) != 0) {
        return -1;
    }
    vmsfs_c_setfunc(fs, 5);
    vmsfs_c_setparam(fs, (int)d, b, c, 0, 0, 0);
    return 0;
}
