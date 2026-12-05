/* manual: seconds since 1950-01-01 for a date (year short at +0, then the bytes month +2, day +3, hour +4, minute +5, second +6),
   with the days before each month taken from the table at 8C2A748C (copied whole); the leap day counts from March of a leap year */
struct month_days {
    int before[12];
};

void syRtcDateToCount(char *date, int *count)
{
    struct month_days days;
    unsigned int since;
    unsigned int shifted;
    unsigned int total;

    days = *(struct month_days *)0x8C2A748C;
    since = *(unsigned short *)date - 1950;
    shifted = since + 2;
    total = since * 365 + (shifted >> 2);
    if ((shifted & 3) == 0 && *(unsigned char *)(date + 2) <= 2)
        total--;
    total += days.before[*(unsigned char *)(date + 2) - 1];
    total += *(unsigned char *)(date + 3) - 1;
    total = total * 24 + *(unsigned char *)(date + 4);
    total = total * 60 + *(unsigned char *)(date + 5);
    *count = total * 60 + *(unsigned char *)(date + 6);
}
