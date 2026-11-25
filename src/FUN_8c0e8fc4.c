/* manual: when any of the four pad words at 8C2E65D0 (12 bytes apart) has one of the face, direction or trigger bits down,
   adds the answer of FUN_8c013e94(obj+0xDC, 30) to obj+0xE0 */
#define DOWN(k) (((k) & 0x10) || ((k) & 0x20) || ((k) & 0x40) || ((k) & 0x80) || ((k) & 0x4) || ((k) & 0x2) || ((k) & 0x400) || ((k) & 0x200) || ((k) & 0x8))

typedef struct {
    int a;
    unsigned int on;
    int b;
} Pad;

int FUN_8c013e94(int, int);

void FUN_8c0e8fc4(char *obj)
{
    Pad *pad;

    pad = (Pad *)0x8C2E65CC;
    if (DOWN(pad[0].on) || DOWN(pad[1].on) || DOWN(pad[2].on) || DOWN(pad[3].on)) {
        *(int *)(obj + 0xE0) += FUN_8c013e94(*(int *)(obj + 0xDC), 30);
    }
}
