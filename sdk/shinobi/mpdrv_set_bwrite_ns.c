int mpdrv_setcmd(int, int, int, int, int, int);

/* manual: a block write (command 12) of two words: the function, then port, phase and block packed as pt<<24 | phase<<16 | block */
int mpdrv_set_bwrite_ns(int dev, int fn, int pt, int phase, int block, int src, int len)
{
    int cmd[2];

    cmd[1] = (pt << 24) | (phase << 16) | block;
    cmd[0] = fn;
    return mpdrv_setcmd(dev, 12, (int)cmd, 2, src, len);
}
