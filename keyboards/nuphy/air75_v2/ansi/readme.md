# NuPhy Air75 V2

*NuPhy Air75 V2 is a standard 84 key keyboard.*

![NuPhy Air75 V2](https://i.imgur.com/R7jS2JC.jpeg)

* Keyboard Maintainer: [nuphy](https://github.com/nuphy-src)
* Hardware Supported: NuPhy Air75 V2 PCB
* Hardware Availability: Private

## Build Examples

```bash
# VIAL with Tap Dance (recommended)
make nuphy/air75_v2/ansi:vial

# Tap Dance (hardcoded)
make nuphy/air75_v2/ansi:tap_dance

# Standard VIA
make nuphy/air75_v2/ansi:via
```

## Flashing

```bash
make nuphy/air75_v2/ansi:vial:flash
```

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Bootloader

Enter the bootloader in one way:

* **Bootmagic reset**: Hold down the key at (0,0) in the matrix (usually the top left key or Escape) and plug in the keyboard

* **Hardware reset**: Remove the capslock keycap, hold the little button beneath and plug in the keyboard.

## Documentation

* [Customizations & Fixes](customizations.md)
* [VIAL Keymap](keymaps/vial/readme.md)
* [Tap Dance Keymap](keymaps/tap_dance/readme.md)
