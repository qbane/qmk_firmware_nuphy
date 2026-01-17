/*
Copyright 2023 @ Nuphy <https://nuphy.com/>
Copyright 2024 @ VIAL Tap Dance Extension

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#include QMK_KEYBOARD_H

/*
 * ============================================================================
 * VIAL TAP DANCE KEYMAP FOR NUPHY AIR75 V2.1 ANSI
 * ============================================================================
 * 
 * This keymap includes VIAL support with Tap Dance functionality.
 * 
 * IMPORTANT: Tap Dance keys can be configured directly in the VIAL GUI!
 * 
 * How to use Tap Dance in VIAL:
 * 1. Open VIAL application (https://get.vial.today)
 * 2. Connect your keyboard
 * 3. Unlock: Hold ESC + Enter for a few seconds
 * 4. Go to "Tap Dance" tab
 * 5. Configure your tap dance actions:
 *    - On Tap: What happens when you tap the key
 *    - On Hold: What happens when you hold the key
 *    - On Double Tap: What happens when you double tap
 *    - On Tap + Hold: What happens when you tap then hold
 *    - Tapping Term: Time window for taps (in ms)
 * 6. Assign TD(0), TD(1), etc. to keys in your keymap
 * 
 * Pre-configured Tap Dance slots (you can modify these in VIAL):
 * TD(0)  - ESC / Caps Lock
 * TD(1)  - Left Shift / Caps Lock  
 * TD(2)  - Right Shift / Caps Lock
 * TD(3)  - ` / ~
 * TD(4)  - ' / "
 * TD(5)  - [ / {
 * TD(6)  - ] / }
 * TD(7)  - - / _
 * TD(8)  - = / +
 * TD(9)  - / / ?
 * TD(10) - \ / |
 * TD(11) - ; / :
 * TD(12) - , / <
 * TD(13) - . / >
 * TD(14) - Copy/Paste (Ctrl+C / Ctrl+V)
 * TD(15) - Undo/Redo (Ctrl+Z / Ctrl+Y)
 * 
 * ============================================================================
 */

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

// ============================================================================
// Layer 0: Mac Base Layer
// ============================================================================
// This layer uses some Tap Dance keys by default.
// You can modify them in VIAL or replace TD(x) with regular keycodes.

[0] = LAYOUT_75_ansi(
    TD(0),      KC_BRID,    KC_BRIU,    KC_MCTL,    MAC_SEARCH, MAC_VOICE,  MAC_DND,    KC_MPRV,    KC_MPLY,    KC_MNXT,    KC_MUTE,    KC_VOLD,    KC_VOLU,    MAC_PRTA,   KC_INS,     KC_DEL,
    TD(3),      KC_1,       KC_2,       KC_3,       KC_4,       KC_5,       KC_6,       KC_7,       KC_8,       KC_9,       KC_0,       TD(7),      TD(8),                  KC_BSPC,    KC_PGUP,
    KC_TAB,     KC_Q,       KC_W,       KC_E,       KC_R,       KC_T,       KC_Y,       KC_U,       KC_I,       KC_O,       KC_P,       TD(5),      TD(6),                  TD(10),     KC_PGDN,
    KC_CAPS,    KC_A,       KC_S,       KC_D,       KC_F,       KC_G,       KC_H,       KC_J,       KC_K,       KC_L,       TD(11),     TD(4),                              KC_ENT,     KC_HOME,
    TD(1),                  KC_Z,       KC_X,       KC_C,       KC_V,       KC_B,       KC_N,       KC_M,       TD(12),     TD(13),     TD(9),                  TD(2),      KC_UP,      KC_END,
    KC_LCTL,    KC_LALT,    KC_LGUI,                                        KC_SPC,                             KC_RGUI,    MO(1),      KC_RCTL,                KC_LEFT,    KC_DOWN,    KC_RGHT),

// ============================================================================
// Layer 1: Mac Fn Layer
// ============================================================================

[1] = LAYOUT_75_ansi(
    _______,    KC_F1,      KC_F2,      KC_F3,      KC_F4,      KC_F5,      KC_F6,      KC_F7,      KC_F8,      KC_F9,      KC_F10,     KC_F11,     KC_F12,     SYS_PRT,    _______,    _______,
    _______,    LNK_BLE1,   LNK_BLE2,   LNK_BLE3,   LNK_RF,     _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    TD(15),     _______,    _______,    TD(14),     DEV_RESET,  _______,                BAT_SHOW,   _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                            _______,    _______,
    _______,                _______,    _______,    _______,    _______,    BAT_NUM,    _______,    MO(4),      RGB_SPD,    RGB_SPI,    _______,                _______,    RGB_VAI,    _______,
    _______,    _______,    _______,                                        _______,                            _______,    MO(1),      _______,                RGB_MOD,    RGB_VAD,    RGB_HUI),

// ============================================================================
// Layer 2: Windows Base Layer
// ============================================================================

[2] = LAYOUT_75_ansi(
    TD(0),      KC_F1,      KC_F2,      KC_F3,      KC_F4,      KC_F5,      KC_F6,      KC_F7,      KC_F8,      KC_F9,      KC_F10,     KC_F11,     KC_F12,     KC_PSCR,    KC_INS,     KC_DEL,
    TD(3),      KC_1,       KC_2,       KC_3,       KC_4,       KC_5,       KC_6,       KC_7,       KC_8,       KC_9,       KC_0,       TD(7),      TD(8),                  KC_BSPC,    KC_PGUP,
    KC_TAB,     KC_Q,       KC_W,       KC_E,       KC_R,       KC_T,       KC_Y,       KC_U,       KC_I,       KC_O,       KC_P,       TD(5),      TD(6),                  TD(10),     KC_PGDN,
    KC_CAPS,    KC_A,       KC_S,       KC_D,       KC_F,       KC_G,       KC_H,       KC_J,       KC_K,       KC_L,       TD(11),     TD(4),                              KC_ENT,     KC_HOME,
    TD(1),                  KC_Z,       KC_X,       KC_C,       KC_V,       KC_B,       KC_N,       KC_M,       TD(12),     TD(13),     TD(9),                  TD(2),      KC_UP,      KC_END,
    KC_LCTL,    KC_LGUI,    KC_LALT,                                        KC_SPC,                             KC_RALT,    MO(3),      KC_RCTL,                KC_LEFT,    KC_DOWN,    KC_RGHT),

// ============================================================================
// Layer 3: Windows Fn Layer
// ============================================================================

[3] = LAYOUT_75_ansi(
    _______,    KC_BRID,    KC_BRIU,    KC_CALC,    _______,    _______,    _______,    KC_MPRV,    KC_MPLY,    KC_MNXT,    KC_MUTE,    KC_VOLD,    KC_VOLU,    _______,    _______,    _______,
    _______,    LNK_BLE1,   LNK_BLE2,   LNK_BLE3,   LNK_RF,     _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    TD(15),     _______,    _______,    TD(14),     DEV_RESET,  _______,                BAT_SHOW,   _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                            _______,    _______,
    _______,                _______,    _______,    _______,    _______,    BAT_NUM,    _______,    MO(4),      RGB_SPD,    RGB_SPI,    _______,                _______,    RGB_VAI,    _______,
    _______,    _______,    _______,                                        _______,                            _______,    MO(3),      _______,                RGB_MOD,    RGB_VAD,    RGB_HUI),

// ============================================================================
// Layer 4: Settings Layer
// ============================================================================

[4] = LAYOUT_75_ansi(
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    SLEEP_MODE,             _______,    _______,
    _______,    _______,    KB_SLP,     DB_TOGG,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                            _______,    _______,
    _______,                LINK_TO,    _______,    RGB_TEST,   _______,    _______,    _______,    _______,    SIDE_SPD,   SIDE_SPI,   _______,                _______,    SIDE_VAI,   _______,
    _______,    _______,    _______,                                        _______,                            _______,    MO(4),      _______,                SIDE_MOD,   SIDE_VAD,   SIDE_HUI),

// ============================================================================
// Layers 5-7: Empty (available for VIAL customization)
// ============================================================================

[5] = LAYOUT_75_ansi(
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                            _______,    _______,
    _______,                _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                _______,    _______,    _______,
    _______,    _______,    _______,                                        _______,                            _______,    _______,    _______,                _______,    _______,    _______),

[6] = LAYOUT_75_ansi(
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                            _______,    _______,
    _______,                _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                _______,    _______,    _______,
    _______,    _______,    _______,                                        _______,                            _______,    _______,    _______,                _______,    _______,    _______),

[7] = LAYOUT_75_ansi(
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                _______,    _______,
    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                            _______,    _______,
    _______,                _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,    _______,                _______,    _______,    _______,
    _______,    _______,    _______,                                        _______,                            _______,    _______,    _______,                _______,    _______,    _______)
};
