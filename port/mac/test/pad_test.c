#include <SDL3/SDL.h>
#include <assert.h>
#include <stdio.h>
#include "bridge.h"
#include "controls.h"

static int vibrated;
static bool SDLCALL rumble(void *data, Uint16 low, Uint16 high)
{
    vibrated = low == 123 && high == 456;
    return true;
}

int main(void)
{
    assert(SDL_Init(SDL_INIT_GAMEPAD));
    SDL_VirtualJoystickDesc desc;
    SDL_INIT_INTERFACE(&desc);
    desc.type = SDL_JOYSTICK_TYPE_GAMEPAD;
    desc.naxes = SDL_GAMEPAD_AXIS_COUNT;
    desc.nbuttons = SDL_GAMEPAD_BUTTON_COUNT;
    desc.Rumble = rumble;
    SDL_JoystickID id = SDL_AttachVirtualJoystick(&desc);
    assert(id && (pad = SDL_OpenGamepad(id)));
    SDL_Joystick *js = SDL_GetGamepadJoystick(pad);
    SDL_SetJoystickVirtualAxis(js, SDL_GAMEPAD_AXIS_LEFTX, -32768);
    SDL_SetJoystickVirtualAxis(js, SDL_GAMEPAD_AXIS_LEFTY, 32767);
    SDL_SetJoystickVirtualAxis(js, SDL_GAMEPAD_AXIS_LEFT_TRIGGER, 32767);
    SDL_SetJoystickVirtualAxis(js, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER, -32768);
    SDL_SetJoystickVirtualAxis(js, SDL_GAMEPAD_AXIS_RIGHTX, 23456);
    SDL_SetJoystickVirtualAxis(js, SDL_GAMEPAD_AXIS_RIGHTY, -12345);
    SDL_SetJoystickVirtualButton(js, SDL_GAMEPAD_BUTTON_RIGHT_STICK, true);
    SDL_UpdateGamepads();
    struct controls input = poll_controls();
    assert(input.x == -128 && input.y == 127 && input.l == 255 && !input.r);
    assert(input.look_x == 23456 && input.look_y == -12345 && input.recenter && !input.buttons);
    SDL_SetJoystickVirtualButton(js, SDL_GAMEPAD_BUTTON_RIGHT_STICK, false);
    SDL_UpdateGamepads();
    assert(!poll_controls().recenter);
    assert(input.rumble && SDL_RumbleGamepad(pad, 123, 456, 100) && vibrated);
    const int buttons[] = {0, 1, 2, 3, 6, 11, 12, 13, 14};
    const int masks[] = {PDD_DGT_TA, PDD_DGT_TB, PDD_DGT_TX, PDD_DGT_TY, PDD_DGT_ST,
                         PDD_DGT_KU, PDD_DGT_KD, PDD_DGT_KL, PDD_DGT_KR};
    for (int i = 0; i < SDL_arraysize(buttons); ++i) {
        SDL_SetJoystickVirtualButton(js, buttons[i], true);
        SDL_UpdateGamepads();
        assert(poll_controls().buttons == masks[i]);
        SDL_SetJoystickVirtualButton(js, buttons[i], false);
    }
    SDL_CloseGamepad(pad);
    SDL_DetachVirtualJoystick(id);
    SDL_Quit();
    puts("Virtual gamepad OK");
}
