/* manual: for the listed stage numbers, and only while action 26 is set, sets the back colour (black, or the brown 0xFF783410) */
int _jtActionGet(int);
int njSetBackColor(unsigned int, unsigned int, unsigned int);

void FUN_8c03a884(int stage)
{
    if (_jtActionGet(26) == 0)
        return;
    switch (stage) {
    case 54:
        njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        break;
    case 55:
        njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        break;
    case 60:
        njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        break;
    case 99:
        njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        break;
    case 102:
        njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        break;
    case 105:
        njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        break;
    case 106:
        njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        break;
    case 109:
        njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        break;
    case 36:
        njSetBackColor(0xFF783410, 0xFF783410, 0xFF783410);
        break;
    case 101:
        njSetBackColor(0xFF783410, 0xFF783410, 0xFF783410);
        break;
    case 104:
        njSetBackColor(0xFF783410, 0xFF783410, 0xFF783410);
        break;
    case 108:
        njSetBackColor(0xFF783410, 0xFF783410, 0xFF783410);
        break;
    }
}
