/* manual: returns 0 when action 96 exists. Starts one from the given parent, or from action 26 (hangs when there is none), and sets its timer at +112: 60, or the second argument when negative */
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);

int FUN_8c0e9eac(int parent, int n)
{
    int a;

    if (_jtActionGet(96) != 0) {
        return 0;
    }
    if (parent == 0) {
        parent = _jtActionGet(26);
        if (parent == 0) {
            for (;;) {
            }
        }
    }
    a = _jtActionSet(parent, 0x8C0E9F74, 0x8C0E9F9C, 0x8C0E9F30, 0x8C0EA15C, 0x88, 96, 0);
    if (n < 0) {
        *(int *)(a + 112) = n;
    } else {
        *(int *)(a + 112) = 60;
    }
    return a;
}
