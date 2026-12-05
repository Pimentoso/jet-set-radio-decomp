int buFbrSleepFiber(int a4);

/* manual: marks the running fiber (the context at 8C33CE58, its fiber at +0xD78) as ended (state word +12 = 3), then sleeps it */
int buFbrEndFiber(void)
{
    char *ctx = *(char **)0x8C33CE58;
    char *fiber = *(char **)(ctx + 0xD78);

    *(int *)(fiber + 12) = 3;
    return buFbrSleepFiber(0);
}
