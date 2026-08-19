# SM64AP controller selection

This fork adds process-local SDL controller selection for setups where multiple games run on the same PC.

## Recommended setup for two identical controllers

Set these environment variables for the SM64AP process:

```text
SDL_JOYSTICK_ALLOW_BACKGROUND_EVENTS=1
SM64AP_CONTROLLER=detect
```

When SM64 starts in `detect` mode, release all controllers first. Then press a button or move a stick clearly on the physical controller that this SM64 instance should use. The identifying input is consumed; normal game input starts on the next frame.

The selected controller is locked to this SM64 process. The other controller is ignored by SM64.

## Fixed controller slot

If the SDL slot is already known, detection can be skipped:

```text
SM64AP_CONTROLLER=2
```

Supported values are `1` through `8`.

A fixed slot is **strict**: if that slot is unavailable, SM64 does not silently fall back to controller 1. This is intentional so another player/game cannot accidentally begin controlling SM64.

## Legacy behavior

If `SM64AP_CONTROLLER` is unset, empty, or set to `auto`, behavior remains unchanged: SM64 opens the first SDL game controller it can use.

```text
SM64AP_CONTROLLER=auto
```

`detect`, `identify`, and `prompt` are accepted aliases for interactive detection.

## Notes

- Controller slots are counted only among devices SDL recognizes as game controllers.
- Two controllers with the same model/name are supported because `detect` selects by the physical controller that produced the identifying input, not by controller name or GUID.
- Controller device order can change after unplugging/replugging devices. Use `detect` when you do not want to rely on a stable slot number.
- No GitHub Actions workflow is required for this feature.
