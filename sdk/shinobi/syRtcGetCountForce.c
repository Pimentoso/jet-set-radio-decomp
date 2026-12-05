int syRtcAicaGetCount(int);

/* manual: reads the clock until a reading succeeds, then until three readings in a row succeed and agree with the one kept;
   returns the last. A reading that fails or differs starts the three over against the kept one */
int syRtcGetCountForce(void)
{
    int now;
    int kept;
    int same;
    int ok;

    ok = 0;
    while (!ok) {
        if (syRtcAicaGetCount((int)&kept) == 0)
            ok = 1;
    }
    if (!ok)
        return -1;
    ok = 0;
    while (!ok) {
        for (same = 0; same < 3; same++) {
            if (syRtcAicaGetCount((int)&now) != 0 || now != kept)
                break;
            kept = now;
        }
        if (same == 3)
            ok = 1;
    }
    return now;
}
