/* manual: a sign that unfolds: by the player's distance and the near object at obj+0xBC it runs the frame in obj+0xAC up
   and down with its three sounds, moves the four effects of obj+0xC8 along with it, and draws it when the camera is near */
#define I(o) (*(int *)(obj + (o)))
#define F(o) (*(float *)(obj + (o)))
#define P(o) (*(char **)(obj + (o)))
#define STATE I(0x6C)
#define FRAME F(0xAC)
#define SPOT ((float *)0x8C21D068)
#define OFFSET ((float *)0x8C21D04C)
#define SOUND(slot, id)                                             \
    if (!I(slot)) {                                                 \
        I(slot) = FUN_8c0f6ef4(self, (id), (float *)0x8C21D068);    \
    }
#define STOP(slot)                  \
    if (P(slot)) {                  \
        FUN_8c0b408c(P(slot));      \
        I(slot) = 0;                \
    }

float jtStageGetCameraDistance(float *);
float *FUN_8c0c3264(void);
int FUN_8c0f6ef4(unsigned int *, int, float *);
void FUN_8c0b408c(void *);
void FUN_8c0b9804(int, int, int, float);
void thunk_FUN_8c02d310_8c0f6f1c(char *, float *);
void FUN_8c27a9f8(void);
void njTranslateEx(float *);
void FUN_8c27bdb0(char *, int);
void FUN_8c27c48c(char *);
void FUN_8c2766d4(char *);
void FUN_8c0e2270(unsigned int *, int, int, int, float);
void FUN_8c0b7238(int, int, char *, int, int, float);
void FUN_8c0b77cc(int, int, char *, int, int, float);
void FUN_8c27a8a0(void);

void FUN_8c0f9358(unsigned int *self)
{
    char *obj;
    float cam;
    float *player;
    float dx;
    float dz;
    float dist;
    float end;
    int i;

    obj = (char *)self;
    cam = jtStageGetCameraDistance((float *)(obj + 0x74));
    player = FUN_8c0c3264();
    dx = player[0] - F(0x74);
    dz = player[2] - F(0x7C);
    dist = dx * dx + dz * dz;
    switch (STATE) {
    case 0:
        FRAME = 27.0f;
        STATE = 1;
        break;
    case 1:
        if (I(0xBC)) {
            if (*(int *)(P(0xBC) + 4) == 106) {
                SOUND(0xD0, 0x10002F);
                STATE = 5;
            }
        } else if (50.0f > player[1] && 22500.0f > dist) {
            SOUND(0xC8, 0x10002D);
            STATE = 2;
        }
        break;
    case 2:
        FRAME -= 1.2f;
        if (0.0f > FRAME) {
            FRAME = 0.0f;
            STOP(0xC8);
            STATE = 3;
        }
        break;
    case 3:
        if (I(0xBC)) {
            if (*(int *)(P(0xBC) + 4) == 106) {
                SOUND(0xC8, 0x10002D);
                STATE = 4;
            }
        } else if (dist > 22500.0f) {
            SOUND(0xC8, 0x10002D);
            STATE = 4;
        }
        break;
    case 4:
        FRAME += 1.2f;
        if (FRAME > 27.0f) {
            FRAME = 27.0f;
            STOP(0xC8);
            SOUND(0xCC, 0x10002E);
            STATE = 1;
        }
        break;
    case 5:
        FRAME += 1.2f;
        if (!(201.0f > FRAME) && 201.0f > FRAME + -1.2f) {
            SOUND(0xD4, 0x100030);
        }
        end = (float)*(unsigned short *)(P(0xA8) + 2) + -1.2f;
        if (FRAME > end) {
            FRAME = end;
            STATE = 6;
        }
        break;
    case 6:
        if (50.0f > player[1]) {
            SOUND(0xD0, 0x10002F);
            STATE = 7;
        }
        break;
    case 7:
        FRAME -= 2.4f;
        if (27.0f > FRAME) {
            FRAME = 27.0f;
            SOUND(0xD4, 0x100030);
            STATE = 1;
        }
        break;
    case 8:
        FUN_8c0b408c(self);
        break;
    }
    FUN_8c0b9804(I(0xA0), I(0xA8), 0x8C21D064, FRAME);
    SPOT[0] = F(0x74) + OFFSET[0];
    SPOT[1] = F(0x78) + OFFSET[1];
    SPOT[2] = F(0x7C) + OFFSET[2];
    for (i = 0; i < 4; i++) {
        if (((int *)(obj + 0xC8))[i]) {
            thunk_FUN_8c02d310_8c0f6f1c(((char **)(obj + 0xC8))[i], SPOT);
            if (*(int *)(((char **)(obj + 0xC8))[i] + 0xA8)) {
                FUN_8c0b408c(((char **)(obj + 0xC8))[i]);
                ((int *)(obj + 0xC8))[i] = 0;
            }
        }
    }
    FUN_8c27a9f8();
    njTranslateEx((float *)(obj + 0x74));
    FUN_8c27bdb0(obj + 0x80, 0);
    FUN_8c27c48c(obj + 0x8C);
    *self |= 4;
    FUN_8c2766d4(obj + 0x2C);
    if (250000.0f > cam) {
        FUN_8c0e2270(self, I(0x98), I(0xA0), I(0xA8), FRAME);
        FUN_8c0b7238(I(0xB0), I(0xA8), obj + 0xB4, I(4), 0, FRAME);
        FUN_8c0b77cc(I(0xB8), I(0xA8), obj + 0xBC, I(4), 0, FRAME);
    }
    FUN_8c27a8a0();
}
