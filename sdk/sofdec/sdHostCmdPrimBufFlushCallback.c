/* manual: with interrupts masked, counts the flush, tells the sound side (byte 1 at its flag address) and empties the primary buffer: marks every 16-byte entry free, the count and +36 zero */
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int sdSndMemWriteUint8(int, int);

#define G (*(char **)0x8C2AFD50)

void sdHostCmdPrimBufFlushCallback(void)
{
    int saved;
    int i;

    saved = _builtin_get_imask();
    _builtin_set_imask(15);
    *(int *)(G + 44) += 1;
    sdSndMemWriteUint8(*(int *)(G + 0x8C), 1);
    for (i = 0; i < *(int *)(G + 12); i++) {
        *(char *)(*(char **)(G + 8) + i * 16) = 0;
    }
    *(int *)(G + 12) = 0;
    *(int *)(G + 36) = 0;
    _builtin_set_imask(saved);
}
