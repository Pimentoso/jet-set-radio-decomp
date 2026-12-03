/* manual: starts reading n sectors of the stream's range into buf, clipped to what is left: -3 for a bad argument, -1 when one is already running or the open fails, 0 in state 2, else the count */
int FUN_8c299c96(const char *, ...);
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXSTM_OpenRange(int, int, int);
int ADXSTM_Start(int);

int FUN_8c29a84c(char *o, int n, int buf)
{
    int h;
    int left;

    if (o == 0) {
        FUN_8c299c96((char *)0x8C2A8008);
        return -3;
    }
    if (n < 0) {
        FUN_8c299c96((char *)0x8C2A8034);
        return -3;
    }
    if (buf == 0) {
        FUN_8c299c96((char *)0x8C2A8064);
        return -3;
    }
    if (o[1] == 2) {
        return 0;
    }
    if (*(int *)(o + 4) != 0) {
        FUN_8c299c96((char *)0x8C2A808C);
        return -1;
    }
    ADXCRS_Lock();
    *(int *)(o + 28) = *(int *)(o + 12) + *(int *)(o + 24);
    left = *(int *)(o + 16) - *(int *)(o + 24);
    *(int *)(o + 32) = (n < left) ? n : left;
    *(int *)(o + 36) = 0;
    h = ADXSTM_OpenRange(*(int *)(o + 28), *(int *)(o + 32), buf);
    if (h == 0) {
        n = -1;
    } else {
        *(int *)(o + 4) = h;
        o[1] = 2;
        ADXSTM_Start(*(int *)(o + 4));
        n = *(int *)(o + 32);
    }
    ADXCRS_Unlock();
    return n;
}
