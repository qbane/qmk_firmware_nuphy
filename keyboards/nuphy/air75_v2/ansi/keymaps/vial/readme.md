# NuPhy Air75 V2.1 ANSI - VIAL Keymap with Tap Dance

This keymap adds **VIAL** support to the NuPhy Air75 V2.1, enabling **full GUI configuration** of Tap Dance, Combos, Key Overrides, and more - all without recompiling firmware!

## Why VIAL instead of VIA?

| Feature | VIA | VIAL |
|---------|-----|------|
| **Tap Dance GUI** | ❌ No | ✅ **Yes!** |
| **Combos GUI** | ❌ No | ✅ Yes |
| **Key Overrides GUI** | ❌ No | ✅ Yes |
| Requires JSON upload | ✅ Yes | ❌ No |
| Open Source | ❌ No | ✅ Yes |
| Works Offline | ❌ No | ✅ Yes |

## Installation

### 1. Build the Firmware

```bash
make nuphy/air75_v2/ansi:vial
```

### 2. Flash the Firmware

```bash
make nuphy/air75_v2/ansi:vial:flash
```

Or use QMK Toolbox to flash the `.bin` file.

### 3. Download VIAL

Get VIAL from: **https://get.vial.today**

Available for Windows, macOS, Linux, and as a web app.

### 4. Unlock the Keyboard

For security, VIAL keyboards are locked by default.

**To unlock:** Hold **ESC + Enter** for ~3 seconds.

## Configuring Tap Dance in VIAL

1. Open VIAL and connect your keyboard
2. Unlock the keyboard (ESC + Enter)
3. Click the **"Tap Dance"** tab
4. Configure each tap dance slot:

### Tap Dance Options

| Setting | Description |
|---------|-------------|
| **On Tap** | Key sent when tapped once |
| **On Hold** | Key sent when held |
| **On Double Tap** | Key sent when tapped twice |
| **On Tap + Hold** | Key sent when tapped then held |
| **Tapping Term** | Time window for taps (ms) |

### Pre-configured Tap Dance Slots

| Slot | Default: Tap | Default: Double Tap | Use Case |
|------|--------------|---------------------|----------|
| TD(0) | ESC | Caps Lock | Escape/Caps toggle |
| TD(1) | Left Shift (hold) | Caps Lock | Shift with Caps access |
| TD(2) | Right Shift (hold) | Caps Lock | Shift with Caps access |
| TD(3) | ` (Grave) | ~ (Tilde) | Common symbol pair |
| TD(4) | ' (Quote) | " (Double Quote) | Quote pair |
| TD(5) | [ | { | Bracket pair |
| TD(6) | ] | } | Bracket pair |
| TD(7) | - | _ | Minus/Underscore |
| TD(8) | = | + | Equals/Plus |
| TD(9) | / | ? | Slash/Question |
| TD(10) | \ | \| | Backslash/Pipe |
| TD(11) | ; | : | Semicolon/Colon |
| TD(12) | , | < | Comma/Less than |
| TD(13) | . | > | Period/Greater than |
| TD(14) | Ctrl+C | Ctrl+V | Copy/Paste |
| TD(15) | Ctrl+Z | Ctrl+Y | Undo/Redo |

**Note:** These are just defaults. You can change ANY of them in VIAL!

## Using Tap Dance Keys

After configuring in VIAL:

1. Go to the **Keymap** tab
2. Click on a key you want to change
3. In the key picker, find **"Tap Dance"** category
4. Select TD(0), TD(1), etc.

## Other VIAL Features

### Combos

Press multiple keys simultaneously to trigger another key.

Example: Press `J` + `K` together to send `ESC`

Configure in the **"Combos"** tab.

### Key Overrides

Change what a key does when combined with modifiers.

Example: `Shift + Backspace` sends `Delete`

Configure in the **"Key Overrides"** tab.

## Layers

| Layer | Name | Description |
|-------|------|-------------|
| 0 | Mac Base | Default Mac layout |
| 1 | Mac Fn | Mac function keys |
| 2 | Win Base | Windows layout |
| 3 | Win Fn | Windows function keys |
| 4 | Settings | RGB, Sleep, Device settings |
| 5-7 | Empty | Available for customization |

## Memory Considerations

The STM32F072 has limited RAM (16KB). If you encounter issues:

1. Reduce `VIAL_TAP_DANCE_ENTRIES` in `config.h`
2. Reduce `VIAL_COMBO_ENTRIES` in `config.h`
3. Disable unused features in `rules.mk`

## Troubleshooting

### VIAL doesn't detect the keyboard
- Make sure you flashed the VIAL firmware (not VIA)
- Try a different USB port
- Check if the keyboard shows up in QMK Toolbox

### Keyboard is locked
- Hold ESC + Enter for 3 seconds to unlock
- The unlock indicator will show in VIAL

### Changes don't save
- Make sure the keyboard is unlocked
- Try closing and reopening VIAL
- Re-flash the firmware

### Firmware too large
- Disable some features in `rules.mk`:
  ```
  COMBO_ENABLE = no
  KEY_OVERRIDE_ENABLE = no
  ```

## Credits

- Original NuPhy Air75 V2 firmware by [NuPhy](https://github.com/nuphy-src)
- Community fixes by [@jincao1](https://github.com/jincao1)
- VIAL project: https://get.vial.today
