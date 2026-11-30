/* manual: formats the drive's volume when it is idle (-1 when busy): function 3 with the arguments, then the volume name and the time */
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vmsfs_c_setvolume(int, int);
int vmsfs_c_settime(int, int);

int buFormatDisk(int d, int volume, int b, int when, int e)
{
    if (vmsfs_c_getstate(d) != 0) {
        return -1;
    }
    vmsfs_c_setfunc(d, 3);
    vmsfs_c_setparam(d, d, volume, b, when, e, 0);
    vmsfs_c_setvolume(d, volume);
    vmsfs_c_settime(d, when);
    return 0;
}
