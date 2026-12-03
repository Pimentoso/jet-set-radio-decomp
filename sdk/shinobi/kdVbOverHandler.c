/* manual: counts a vertex buffer overflow, in total and for the current list, and acknowledges the interrupt */
void kdVbOverHandler(void)
{
    char *s;

    s = (char *)0x8C339038;
    *(int *)(s + 24) += 1;
    (*(short *)(s + 52 + *(int *)0x8C3392BC * 2)) += 1;
    *(volatile int *)0xA05F6900 = 0x2000;
}
