# NuPhy Air75 V2.1 ANSI - Tap Dance Keymap

This keymap extends the NuPhy Air75 V2.1 ANSI firmware with **Tap Dance** functionality, allowing single keys to perform multiple actions based on the number of taps or hold duration.

## Features

### Tap Dance Keys

| Key Location | Single Tap | Double Tap | Hold | Triple Tap |
|--------------|------------|------------|------|------------|
| ESC | Escape | Caps Lock | Escape (hold) | - |
| Left Shift | Shift | Caps Lock | Shift | - |
| Right Shift | Shift | Caps Lock | Shift | - |
| ` (Grave) | ` | ~ | ` (hold) | - |
| ' (Quote) | ' | " | ' (hold) | - |
| [ | [ | { | [ (hold) | - |
| ] | ] | } | ] (hold) | - |
| - | - | _ | - (hold) | - |
| = | = | + | = (hold) | - |
| / | / | ? | / (hold) | - |
| \ | \ | \| | \ (hold) | - |
| ; | ; | : | ; (hold) | - |
| , | , | < | , (hold) | - |
| . | . | > | . (hold) | - |

### Special Tap Dance Actions (Fn Layer)

| Key | Single Tap | Double Tap | Triple Tap |
|-----|------------|------------|------------|
| P (Fn+P) | Copy (Ctrl+C) | Paste (Ctrl+V) | Cut (Ctrl+X) |
| U (Fn+U) | Undo (Ctrl+Z) | Redo (Ctrl+Y) | - |
| F8/Play | Play/Pause | Next Track | Previous Track |

## Configuration

### Tapping Term

The default tapping term is **200ms**. This is the maximum time between taps to be considered part of a tap dance sequence.

Per-key tapping terms are configured:
- **275ms** for Copy/Paste/Cut and Media controls (allows more time for triple tap)
- **250ms** for Shift keys (prevents accidental Caps Lock activation)
- **200ms** for all other tap dance keys

### Build Instructions

```bash
# Build the firmware
make nuphy/air75_v2/ansi:tap_dance

# Build and flash
make nuphy/air75_v2/ansi:tap_dance:flash
```

### Customization

#### Adding New Tap Dance Keys

1. Add a new entry to the `enum` at the top of `keymap.c`:
   ```c
   enum {
       TD_ESC_CAPS,
       TD_YOUR_NEW_KEY,  // Add here
       // ...
   };
   ```

2. Define the action in `tap_dance_actions[]`:
   ```c
   // Simple double tap:
   [TD_YOUR_NEW_KEY] = ACTION_TAP_DANCE_DOUBLE(KC_A, KC_B),
   
   // Or advanced with custom functions:
   [TD_YOUR_NEW_KEY] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, your_finished_fn, your_reset_fn),
   ```

3. Use `TD(TD_YOUR_NEW_KEY)` in your keymap.

#### Modifying Tapping Term

Edit `config.h` to change the default:
```c
#define TAPPING_TERM 200  // Change this value (in milliseconds)
```

Or modify `get_tapping_term()` in `keymap.c` for per-key customization.

## Layers

| Layer | Name | Description |
|-------|------|-------------|
| 0 | Mac Base | Default Mac layout with Tap Dance |
| 1 | Mac Fn | Mac function layer |
| 2 | Win Base | Windows layout with Tap Dance |
| 3 | Win Fn | Windows function layer |
| 4 | Settings | RGB, Sleep, and device settings |

## Tips for Using Tap Dance

1. **Speed Matters**: Tap quickly for double/triple tap actions. Wait for the tapping term to expire for single tap.

2. **Hold vs Tap**: For keys like Shift, a quick tap followed by release will still act as Shift. Hold for normal Shift behavior.

3. **Typing Symbols**: For symbols like `~`, tap the `` ` `` key twice quickly. For regular `` ` ``, just tap once and wait.

4. **Adjust Tapping Term**: If you're triggering double taps accidentally, increase `TAPPING_TERM`. If tap dances feel slow, decrease it.

## Troubleshooting

### Double tap activating too easily
- Increase `TAPPING_TERM` in `config.h`
- Or increase the specific key's term in `get_tapping_term()`

### Tap dance feels laggy
- Decrease `TAPPING_TERM`
- Enable `PERMISSIVE_HOLD` for faster hold detection

### Keys repeating unexpectedly
- Adjust `QUICK_TAP_TERM` in `config.h`

## Credits

- Original NuPhy Air75 V2 firmware by [NuPhy](https://github.com/nuphy-src)
- Community fixes by [@jincao1](https://github.com/jincao1)
- Tap Dance implementation based on [QMK documentation](https://docs.qmk.fm/#/feature_tap_dance)
