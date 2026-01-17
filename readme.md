# NuPhy Air75 V2 Custom QMK Firmware

> **[Русская версия / Russian Version](README_RU.md)**

---

## ⚠️ DISCLAIMER / WARNING ⚠️

**THIS IS AN EXTREMELY EXPERIMENTAL PROJECT!**

**USE AT YOUR OWN RISK!** THE AUTHORS AND CONTRIBUTORS OF THIS FIRMWARE ARE NOT RESPONSIBLE FOR ANY DAMAGE TO YOUR KEYBOARD, COMPUTER, OR ANY OTHER EQUIPMENT. THIS INCLUDES BUT IS NOT LIMITED TO:

- BRICKED OR NON-FUNCTIONAL KEYBOARD
- VOIDED WARRANTY
- DATA LOSS
- HARDWARE DAMAGE
- ANY OTHER DIRECT OR INDIRECT DAMAGES

**BY FLASHING THIS FIRMWARE, YOU ACKNOWLEDGE THAT:**
1. YOU UNDERSTAND THE RISKS INVOLVED
2. YOU HAVE READ AND UNDERSTOOD THE DOCUMENTATION
3. YOU ACCEPT FULL RESPONSIBILITY FOR ANY CONSEQUENCES
4. YOU HAVE A BACKUP PLAN IF SOMETHING GOES WRONG

**THIS FIRMWARE IS PROVIDED "AS IS" WITHOUT WARRANTY OF ANY KIND.**

---

## About

Custom QMK firmware for **NuPhy Air75 V2** keyboard with extended features:

- **Tap Dance support** — single keys perform multiple actions based on tap count
- **VIAL support** — configure Tap Dance directly in GUI (no recompilation needed!)
- **Bug fixes and improvements** from community

Based on [jincao1's fork](https://github.com/jincao1/qmk_firmware) with sleep fixes and enhancements.

## Features

### Tap Dance

| Key | Single Tap | Double Tap | Hold |
|-----|------------|------------|------|
| ESC | Escape | Caps Lock | Escape |
| Shift | — | Caps Lock | Shift |
| ` | ` | ~ | ` |
| ' | ' | " | ' |
| [ ] | [ ] | { } | [ ] |
| - = | - = | _ + | - = |
| ; | ; | : | ; |
| / \ | / \ | ? \| | / \ |

**Special (Fn layer):**
| Key | Single Tap | Double Tap | Triple Tap |
|-----|------------|------------|------------|
| Fn+P | Copy | Paste | Cut |
| Fn+U | Undo | Redo | — |

## Available Keymaps

### 1. VIAL (Recommended)

Full GUI configuration of Tap Dance, Combos, and Key Overrides.

```bash
make nuphy/air75_v2/ansi:vial
```

After flashing:
1. Download VIAL: https://get.vial.today
2. Connect keyboard
3. Unlock: Hold **ESC + Enter** for 3 seconds
4. Go to "Tap Dance" tab and configure!

### 2. tap_dance (Hardcoded)

Same features but configured in code.

```bash
make nuphy/air75_v2/ansi:tap_dance
```

### 3. via (Stock)

Original VIA keymap without Tap Dance.

```bash
make nuphy/air75_v2/ansi:via
```

## Building

1. Set up QMK environment: https://docs.qmk.fm/#/newbs_getting_started
2. Build:
   ```bash
   make nuphy/air75_v2/ansi:vial
   ```
3. Flash:
   ```bash
   make nuphy/air75_v2/ansi:vial:flash
   ```

## Entering Bootloader

- **Bootmagic**: Hold ESC and plug in the keyboard
- **Hardware**: Remove Caps Lock keycap, hold the button beneath, plug in keyboard

## Documentation

- [Keyboard documentation](keyboards/nuphy/air75_v2/ansi/readme.md)
- [Customizations & Fixes](keyboards/nuphy/air75_v2/ansi/customizations.md)
- [VIAL keymap guide](keyboards/nuphy/air75_v2/ansi/keymaps/vial/readme.md)
- [Tap Dance keymap guide](keyboards/nuphy/air75_v2/ansi/keymaps/tap_dance/readme.md)

## Credits

- Original QMK firmware: https://github.com/qmk/qmk_firmware
- NuPhy Air75 V2 support: [jincao1](https://github.com/jincao1)
- VIAL project: https://get.vial.today

## License

This project is licensed under GPL-2.0. See [LICENSE](LICENSE) for details.
