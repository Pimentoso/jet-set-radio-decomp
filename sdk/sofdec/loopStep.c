/* manual: runs the servers until the first call succeeds (10000 tries at most, 0 when it never does), then until the state is 3, and hands back what the last call says */
int FUN_8c29a956(int, int, int);
int gdFsExecServer(void);
int ADXAMP_ExecServer(void);
int ADXF_ExecServer(void);
int FUN_8c29a0ec(void);
int FUN_8c29acf8(int);
int FUN_8c29acda(int);

int loopStep(int a, int b, int c)
{
    int i;

    for (i = 0; i < 10000; i++) {
        if (FUN_8c29a956(a, b, c) > 0) {
            break;
        }
        gdFsExecServer();
        ADXAMP_ExecServer();
        ADXF_ExecServer();
        FUN_8c29a0ec();
    }
    if (i == 10000) {
        return 0;
    }
    for (i = 0; i < 10000; i++) {
        gdFsExecServer();
        ADXAMP_ExecServer();
        ADXF_ExecServer();
        if (FUN_8c29acf8(a) == 3) {
            break;
        }
        FUN_8c29a0ec();
    }
    return FUN_8c29acda(a);
}
