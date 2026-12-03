/* Hand-written C: FUN_8c28ef84, an interrupt handler: it calls the routine at 0xAC004000 with 0x200 and 3 and returns with rte,
   keeping the registers it uses (r0, r4, r5, pr). The same handler as Virtua Tennis 8c1fc77c / 8c1fc7d0, C with #pragma interrupt. */

#pragma interrupt(FUN_8c28ef84)

void FUN_8c28ef84(void)
{
    ((void (*)(int, int))0xAC004000)(0x200, 3);
}
