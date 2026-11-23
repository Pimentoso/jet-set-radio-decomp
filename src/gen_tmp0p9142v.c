/* scratch */
void jtGetVMFileInfo(int a4, int a5, int a6);

void jtGetVMFileInfo(int a4, int a5, int a6)
{
    if ((int)a5 > (int)0xD) {
        return;
    }
    if ((int)a5 < (int)0x1) {
        return;
    }
    switch (((a5 - 0x1) << 2)) {
        default:
        {
        }
            break;
    }
    *(volatile int *)((((*(int *)0x8C2FE780) + 0x7C) + ((*(int *)(((a4 << 2) + 0x8C1D0B90))) * 0x1514)));
}

