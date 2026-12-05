int pdExecPeripheralServerUser(void);

/* manual: runs the peripheral server only while the automatic-server flag at 8C2A7378 is set */
void pdExecPeripheralServer(void)
{
    if (*(int *)0x8C2A7378 == 0)
        return;
    pdExecPeripheralServerUser();
}
