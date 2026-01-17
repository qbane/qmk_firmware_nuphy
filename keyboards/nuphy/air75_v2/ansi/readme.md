# NuPhy Air75 V2

> **[Русская версия README](README_RU.md)**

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

*NuPhy Air75 V2 is a standard 84 key keyboard.*
![NuPhy Air75 V2](https://i.imgur.com/R7jS2JC.jpeg)

* Keyboard Maintainer: [nuphy](https://github.com/nuphy-src)
* Hardware Supported: NuPhy Air75 V2 PCB
* Hardware Availability: Private

Make example for this keyboard (after setting up your build environment):

    make nuphy/air75_v2/ansi:via

Flashing example for this keyboard:

    make nuphy/air75_v2/ansi:via:flash

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Bootloader

Enter the bootloader in one way:

* **Bootmagic reset**: Hold down the key at (0,0) in the matrix (usually the top left key or Escape) and plug in the keyboard

* **Hardware reset**: Remove the capslock keycap, hold the little button beneath and plug in the keyboard.