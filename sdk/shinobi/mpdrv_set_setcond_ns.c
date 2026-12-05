int mpdrv_setcmd(int, int, int, int, int, int);

/* manual: a set-condition command (14) of one word, the function, with the caller's buffer */
int mpdrv_set_setcond_ns(int dev, int fn, int buf, int len)
{
    int word[1];

    word[0] = fn;
    return mpdrv_setcmd(dev, 14, (int)word, 1, buf, len);
}
