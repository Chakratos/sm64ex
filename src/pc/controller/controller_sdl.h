#ifndef CONTROLLER_SDL_H
#define CONTROLLER_SDL_H

#include <stdbool.h>

#include "controller_api.h"

#define VK_BASE_SDL_GAMEPAD 0x1000

extern struct ControllerAPI controller_sdl;

#ifdef CAPI_SDL2
void controller_sdl_begin_identify(void);
bool controller_sdl_is_identifying(void);
#endif

#endif
