# SM64AP controller selection

This fork adds process-local SDL controller selection for setups where multiple games run on the same PC.

## Recommended setup for two identical controllers

Keep background controller input enabled for the SM64AP process:

```text
SDL_JOYSTICK_ALLOW_BACKGROUND_EVENTS=1
```

Then:

1. Start SM64AP with both controllers connected.
2. Open **Options -> Controls**.
3. Select **Identify Controller**.
4. Release all controllers.
5. Press a button or move a stick clearly on the physical controller that SM64AP should use.
6. The **Controller** option changes to the detected slot, for example **Controller 2**.
7. Exit the options menu to save the setting.

The identifying input is consumed. SM64 waits until the selected controller is neutral before normal input resumes, so the identification button press cannot accidentally activate another menu option.

## Controller option

The Controls menu provides:

- `Auto` - legacy behavior; use the first SDL game controller that can be opened.
- `Controller 1` through `Controller 8` - use exactly that SDL game-controller slot.
- `Identify Controller` - determine the slot from the next physical controller that produces input.

A fixed slot is **strict**. If it is unavailable, SM64 does not silently fall back to Controller 1. This prevents another player's controller from accidentally taking over SM64.

## Persistence

The selection is stored in `sm64config.txt`:

```text
controller_index 0
```

`0` means Auto. Values `1` through `8` select that controller slot.

## Hades + SM64AP on one PC

For the intended two-player setup:

- Hades keeps Controller 1.
- SM64AP is identified/set to Controller 2.
- `SDL_JOYSTICK_ALLOW_BACKGROUND_EVENTS=1` allows SM64AP to continue receiving its selected controller while its window is unfocused.

## Notes

- Controller slots are counted only among devices SDL recognizes as game controllers.
- Two identical controller models are supported because **Identify Controller** chooses the physical device that actually produces the identifying input, not by controller name or GUID.
- Controller device order can change after unplugging/replugging devices. Run **Identify Controller** again if needed.
- No GitHub Actions workflow is added or required for this feature.
