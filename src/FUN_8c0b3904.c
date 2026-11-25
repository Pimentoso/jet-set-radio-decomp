/* manual: draws a task list (child at +0x1C first, next at +0x24). A task is drawn when its flags lack 0x40, a draw function
   (+0x14) and the bit for the current mode. Its model (+0x28) can place it (flags 0x1200), and for flags 0x0C00 or 0x1000 it
   is drawn again placed at the shadow or reflection point (the common one at 8C2E5564, or the model's or its motion's own).
   When a draw asks for it (8C2F7B40) the matrix is reset and the current camera is set again */
int FUN_8c27a9f8(void);
void njTranslateEx(int);
void njMultiMatrix(int, int);
int FUN_8c27a8a0(void);
float FUN_8c27c4cc(int);
int _jtActionGet(int);
void njUnitMatrix(int);
int FUN_8c0b424c(void);

typedef struct Task {
    unsigned int flags;
    int kind;
    int a2;
    int a3;
    int a4;
    void (*draw)(struct Task *);
    int a6;
    struct Task *child;
    int a8;
    struct Task *next;
    char *model;
} Task;

#define MFLAGS (*(unsigned int *)t->model)
#define COMMON 0x8C2E5564

#define PLACED_DRAW(p) \
    njTranslateEx(p); \
    if (t->flags | 4) { \
        njMultiMatrix(0, (int)((char *)t + 0x2C)); \
    } \
    draw(t);

void FUN_8c0b3904(Task *t)
{
    void (*draw)(Task *);
    char *m;
    char *p;
    Task *cam;
    int show;

    if (t == 0) {
        return;
    }
    do {
        show = 0;
        *(int *)0x8C2F7B40 = 0;
        if (t->kind != 1 && t->kind != 2 && !(t->flags & 0x40)) {
            draw = t->draw;
            if (draw != 0) {
                if (*(int *)0x8C2EB694 != 0) {
                    if (t->flags & 0x10) {
                        show = 1;
                    }
                } else if (*(int *)0x8C2EB698 != 0) {
                    if (t->flags & 0x20) {
                        show = 1;
                    }
                } else {
                    show = 1;
                }
            }
        }
        if (show) {
            FUN_8c27a9f8();
            m = t->model;
            if (m != 0 && (*(unsigned int *)m & 0x1200)) {
                njTranslateEx((int)(m + 4));
            }
            FUN_8c27a9f8();
            if (t->flags | 4) {
                njMultiMatrix(0, (int)((char *)t + 0x2C));
            }
            draw(t);
            FUN_8c27a8a0();
            if (t->model != 0) {
                if (MFLAGS & 0xC00) {
                    FUN_8c27a9f8();
                    if (FUN_8c27c4cc(COMMON) != 0.0f) {
                        PLACED_DRAW(COMMON)
                    } else {
                        m = t->model;
                        if (*(unsigned int *)m & 0x800) {
                            p = *(char **)(_jtActionGet(*(int *)(m + 0x1C)) + 0x28);
                            p = p != 0 ? p + 16 : 0;
                        } else {
                            p = m + 16;
                        }
                        if (p != 0 && FUN_8c27c4cc((int)p) != 0.0f) {
                            PLACED_DRAW((int)p)
                        }
                    }
                    FUN_8c27a8a0();
                }
                if (MFLAGS & 0x1000) {
                    FUN_8c27a9f8();
                    if (FUN_8c27c4cc(COMMON) != 0.0f) {
                        PLACED_DRAW(COMMON)
                    } else {
                        p = *(char **)(_jtActionGet(*(int *)(t->model + 0x1C)) + 0x28);
                        if (p != 0) {
                            p += 16;
                            if (FUN_8c27c4cc((int)p) != 0.0f) {
                                PLACED_DRAW((int)p)
                            }
                        }
                    }
                    FUN_8c27a8a0();
                }
            }
            FUN_8c27a8a0();
        }
        if (*(int *)0x8C2F7B40 != 0) {
            njUnitMatrix(0);
            if (*(int *)0x8C2EB698 != 0) {
                cam = *(Task **)0x8C2EB900;
                if (cam != 0) {
                    draw = cam->draw;
                    if (draw != 0) {
                        draw(cam);
                    } else {
                        FUN_8c0b424c();
                    }
                } else {
                    FUN_8c0b424c();
                }
            } else {
                cam = *(Task **)0x8C2EB904;
                if (cam != 0) {
                    draw = cam->draw;
                    if (draw != 0) {
                        draw(cam);
                    } else {
                        FUN_8c0b424c();
                    }
                } else {
                    FUN_8c0b424c();
                }
            }
        }
        FUN_8c0b3904(t->child);
        t = t->next;
    } while (t != 0);
}
