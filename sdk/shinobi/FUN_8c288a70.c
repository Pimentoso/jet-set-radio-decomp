/* Hand-written C: FUN_8c288a70. Takes the modem driver's semaphore (tas.b on the byte *0x8C28AA1C points at); taken
   already, it prints "***FATAL ERROR:Cannot get semaphore!" and returns -2. Else it sets the control (mpdrv_set_arctrl_ns),
   registers the callback when that returned a count, frees the semaphore, receives a frame when one is pending, and
   returns the count. mpdrv_dpf takes the format as its fifth word, on the stack, and nothing after it (the string has no
   %): declared with five, the check compares no stack word the original never set. */

extern int _builtin_tas(char *);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_arctrl_ns(int, int);
int kdSetCallback(int, int, int);
int kdRecvFrame(void);

int FUN_8c288a70(int a4, int a5, int a6, int a7)
{
    int n;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C2A71A8);
        return -2;
    }
    n = mpdrv_set_arctrl_ns(a4, a5);
    if (n > 0) {
        kdSetCallback(a4, a6, n);
    }
    *(char *)(*(int *)0x8C28AA1C) = 0;
    if (*(int *)(*(int *)0x8C33AB34 + 0x10E8) != 0) {
        kdRecvFrame();
    }
    return n;
}
