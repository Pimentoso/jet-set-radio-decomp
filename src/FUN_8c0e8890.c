/* manual: points the field at +0x158 at the row (28 bytes each, indexed by +0xC0) of the table chosen by the kind at +0x7C (27-55) */
void FUN_8c0e8890(char *obj)
{
    switch (*(int *)(obj + 0x7C)) {
    case 27:
        *(char **)(obj + 0x158) = (char *)0x8C1D5AB4 + *(int *)(obj + 0xC0) * 28;
        break;
    case 28:
        *(char **)(obj + 0x158) = (char *)0x8C1D6198 + *(int *)(obj + 0xC0) * 28;
        break;
    case 29:
        *(char **)(obj + 0x158) = (char *)0x8C1D5C04 + *(int *)(obj + 0xC0) * 28;
        break;
    case 30:
        *(char **)(obj + 0x158) = (char *)0x8C1D59B8 + *(int *)(obj + 0xC0) * 28;
        break;
    case 31:
        *(char **)(obj + 0x158) = (char *)0x8C1D5CAC + *(int *)(obj + 0xC0) * 28;
        break;
    case 32:
        *(char **)(obj + 0x158) = (char *)0x8C1D5638 + *(int *)(obj + 0xC0) * 28;
        break;
    case 33:
        *(char **)(obj + 0x158) = (char *)0x8C1D6358 + *(int *)(obj + 0xC0) * 28;
        break;
    case 34:
        *(char **)(obj + 0x158) = (char *)0x8C1D63AC + *(int *)(obj + 0xC0) * 28;
        break;
    case 35:
        *(char **)(obj + 0x158) = (char *)0x8C1D656C + *(int *)(obj + 0xC0) * 28;
        break;
    case 36:
        *(char **)(obj + 0x158) = (char *)0x8C1D672C + *(int *)(obj + 0xC0) * 28;
        break;
    case 37:
        *(char **)(obj + 0x158) = (char *)0x8C1D63AC + *(int *)(obj + 0xC0) * 28;
        break;
    case 38:
        *(char **)(obj + 0x158) = (char *)0x8C1D656C + *(int *)(obj + 0xC0) * 28;
        break;
    case 39:
        *(char **)(obj + 0x158) = (char *)0x8C1D672C + *(int *)(obj + 0xC0) * 28;
        break;
    case 40:
        *(char **)(obj + 0x158) = (char *)0x8C1D53D0 + *(int *)(obj + 0xC0) * 28;
        break;
    case 41:
        *(char **)(obj + 0x158) = (char *)0x8C1D54CC + *(int *)(obj + 0xC0) * 28;
        break;
    case 42:
        *(char **)(obj + 0x158) = (char *)0x8C1D63AC + *(int *)(obj + 0xC0) * 28;
        break;
    case 43:
        *(char **)(obj + 0x158) = (char *)0x8C1D656C + *(int *)(obj + 0xC0) * 28;
        break;
    case 44:
        *(char **)(obj + 0x158) = (char *)0x8C1D672C + *(int *)(obj + 0xC0) * 28;
        break;
    case 45:
        *(char **)(obj + 0x158) = (char *)0x8C1D522C + *(int *)(obj + 0xC0) * 28;
        break;
    case 46:
        *(char **)(obj + 0x158) = (char *)0x8C1D5590 + *(int *)(obj + 0xC0) * 28;
        break;
    case 47:
        *(char **)(obj + 0x158) = (char *)0x8C1D57F8 + *(int *)(obj + 0xC0) * 28;
        break;
    case 48:
        *(char **)(obj + 0x158) = (char *)0x8C1D5D8C + *(int *)(obj + 0xC0) * 28;
        break;
    case 49:
        *(char **)(obj + 0x158) = (char *)0x8C1D61EC + *(int *)(obj + 0xC0) * 28;
        break;
    case 50:
        *(char **)(obj + 0x158) = (char *)0x8C1D6294 + *(int *)(obj + 0xC0) * 28;
        break;
    case 51:
        *(char **)(obj + 0x158) = (char *)0x8C1D5E18 + *(int *)(obj + 0xC0) * 28;
        break;
    case 52:
        *(char **)(obj + 0x158) = (char *)0x8C1D5A28 + *(int *)(obj + 0xC0) * 28;
        break;
    case 53:
        *(char **)(obj + 0x158) = (char *)0x8C1D5FA0 + *(int *)(obj + 0xC0) * 28;
        break;
    case 54:
        *(char **)(obj + 0x158) = (char *)0x8C1D60D4 + *(int *)(obj + 0xC0) * 28;
        break;
    case 55:
        *(char **)(obj + 0x158) = (char *)0x8C1D5E6C + *(int *)(obj + 0xC0) * 28;
        break;
    }
}
