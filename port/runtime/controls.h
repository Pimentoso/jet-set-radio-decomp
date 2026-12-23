/* Shared SDL mapping for the Dreamcast controller on port A. */
#define PDD_DGT_TB (1u << 1)
#define PDD_DGT_TA (1u << 2)
#define PDD_DGT_ST (1u << 3)
#define PDD_DGT_KU (1u << 4)
#define PDD_DGT_KD (1u << 5)
#define PDD_DGT_KL (1u << 6)
#define PDD_DGT_KR (1u << 7)
#define PDD_DGT_TY (1u << 9)
#define PDD_DGT_TX (1u << 10)
#define PDD_DGT_TR (1u << 16)
#define PDD_DGT_TL (1u << 17)
#define PAD_SUPPORT 0x000F06FEu

static SDL_Gamepad *pad;
static struct controls poll_controls(void)
{
    uint32_t on = 0;
    int x = 0, y = 0, l = 0, r = 0;
    int look_x = 0, look_y = 0, recenter = 0;
    if (pad && !SDL_GamepadConnected(pad)) {
        SDL_CloseGamepad(pad);
        pad = NULL;
    }
    if (!pad) {
        int n;
        SDL_JoystickID *ids = SDL_GetGamepads(&n);
        if (ids && n > 0)
            pad = SDL_OpenGamepad(ids[0]);
        SDL_free(ids);
    }
    if (pad) {
        static const struct { SDL_GamepadButton b; uint32_t dc; } map[] = {
            {SDL_GAMEPAD_BUTTON_SOUTH, PDD_DGT_TA}, {SDL_GAMEPAD_BUTTON_EAST, PDD_DGT_TB},
            {SDL_GAMEPAD_BUTTON_WEST, PDD_DGT_TX}, {SDL_GAMEPAD_BUTTON_NORTH, PDD_DGT_TY},
            {SDL_GAMEPAD_BUTTON_START, PDD_DGT_ST}, {SDL_GAMEPAD_BUTTON_DPAD_UP, PDD_DGT_KU},
            {SDL_GAMEPAD_BUTTON_DPAD_DOWN, PDD_DGT_KD}, {SDL_GAMEPAD_BUTTON_DPAD_LEFT, PDD_DGT_KL},
            {SDL_GAMEPAD_BUTTON_DPAD_RIGHT, PDD_DGT_KR},
        };
        for (unsigned i = 0; i < sizeof map / sizeof map[0]; i++)
            if (SDL_GetGamepadButton(pad, map[i].b))
                on |= map[i].dc;
        x = SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_LEFTX) / 256;
        y = SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_LEFTY) / 256;
        look_x = SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_RIGHTX);
        look_y = SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_RIGHTY);
        recenter = SDL_GetGamepadButton(pad, SDL_GAMEPAD_BUTTON_RIGHT_STICK);
        l = SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_LEFT_TRIGGER) / 128;
        r = SDL_GetGamepadAxis(pad, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER) / 128;
        if (SDL_GetGamepadButton(pad, SDL_GAMEPAD_BUTTON_LEFT_SHOULDER))
            l = 255;
        if (SDL_GetGamepadButton(pad, SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER))
            r = 255;
    }
    /* the keyboard: arrows, Z X C V for A B X Y, Enter for Start, A and S for the triggers */
    const bool *k = SDL_GetKeyboardState(0);
    if (k[SDL_SCANCODE_UP]) on |= PDD_DGT_KU;
    if (k[SDL_SCANCODE_DOWN]) on |= PDD_DGT_KD;
    if (k[SDL_SCANCODE_LEFT]) on |= PDD_DGT_KL;
    if (k[SDL_SCANCODE_RIGHT]) on |= PDD_DGT_KR;
    if (k[SDL_SCANCODE_Z]) on |= PDD_DGT_TA;
    if (k[SDL_SCANCODE_X]) on |= PDD_DGT_TB;
    if (k[SDL_SCANCODE_C]) on |= PDD_DGT_TX;
    if (k[SDL_SCANCODE_V]) on |= PDD_DGT_TY;
    if (k[SDL_SCANCODE_RETURN]) on |= PDD_DGT_ST;
    if (k[SDL_SCANCODE_A]) l = 255;
    if (k[SDL_SCANCODE_S]) r = 255;
    if (x == 0 && y == 0) {
        if (on & PDD_DGT_KL) x = -128;
        if (on & PDD_DGT_KR) x = 127;
        if (on & PDD_DGT_KU) y = -128;
        if (on & PDD_DGT_KD) y = 127;
    }
    int rumble = pad && SDL_GetBooleanProperty(SDL_GetGamepadProperties(pad),
                                               SDL_PROP_GAMEPAD_CAP_RUMBLE_BOOLEAN, false);
    return (struct controls){on, x, y, l, r, rumble, look_x, look_y, recenter};
}
