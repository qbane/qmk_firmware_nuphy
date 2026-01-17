/*
Copyright 2023 @ Nuphy <https://nuphy.com/>
Copyright 2024 @ Tap Dance Extension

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

// ============================================================================
// TAP DANCE DEFINITIONS
// ============================================================================

// Tap Dance state types
typedef enum {
    TD_NONE,
    TD_UNKNOWN,
    TD_SINGLE_TAP,
    TD_SINGLE_HOLD,
    TD_DOUBLE_TAP,
    TD_DOUBLE_HOLD,
    TD_DOUBLE_SINGLE_TAP,
    TD_TRIPLE_TAP,
    TD_TRIPLE_HOLD
} td_state_t;

typedef struct {
    bool is_press_action;
    td_state_t state;
} td_tap_t;

// Tap Dance enums - add your custom tap dance keys here
enum {
    TD_ESC_CAPS,      // ESC on tap, CAPS LOCK on double tap
    TD_LSFT_CAPS,     // Left Shift on hold, Caps Lock on double tap
    TD_RSFT_CAPS,     // Right Shift on hold, Caps Lock on double tap  
    TD_LCTL_TAB,      // Tab on tap, Ctrl on hold
    TD_GRV_TILD,      // Grave ` on tap, Tilde ~ on double tap
    TD_QUOT_DQUO,     // Single quote on tap, double quote on double tap
    TD_LBRC_LCBR,     // [ on tap, { on double tap
    TD_RBRC_RCBR,     // ] on tap, } on double tap
    TD_MINS_UNDS,     // - on tap, _ on double tap
    TD_EQL_PLUS,      // = on tap, + on double tap
    TD_SLSH_QUES,     // / on tap, ? on double tap
    TD_BSLS_PIPE,     // \ on tap, | on double tap
    TD_SCLN_COLN,     // ; on tap, : on double tap
    TD_COMM_LABK,     // , on tap, < on double tap
    TD_DOT_RABK,      // . on tap, > on double tap
    TD_CTRL_GUI,      // Ctrl on tap/hold, GUI on double tap
    TD_COPY_PASTE,    // Copy on tap, Paste on double tap, Cut on triple tap
    TD_UNDO_REDO,     // Undo on tap, Redo on double tap
    TD_PLAY_NEXT,     // Play/Pause on tap, Next track on double tap, Prev on triple
};

// Function declarations
td_state_t cur_dance(tap_dance_state_t *state);

// Instance state for Quad Function tap dances
static td_tap_t ctrl_gui_state = { .is_press_action = true, .state = TD_NONE };
static td_tap_t lsft_caps_state = { .is_press_action = true, .state = TD_NONE };
static td_tap_t rsft_caps_state = { .is_press_action = true, .state = TD_NONE };
static td_tap_t copy_paste_state = { .is_press_action = true, .state = TD_NONE };
static td_tap_t undo_redo_state = { .is_press_action = true, .state = TD_NONE };
static td_tap_t play_next_state = { .is_press_action = true, .state = TD_NONE };

// ============================================================================
// TAP DANCE HELPER FUNCTIONS
// ============================================================================

// Determine the current tap dance state
td_state_t cur_dance(tap_dance_state_t *state) {
    if (state->count == 1) {
        if (state->interrupted || !state->pressed) return TD_SINGLE_TAP;
        else return TD_SINGLE_HOLD;
    } else if (state->count == 2) {
        if (state->interrupted) return TD_DOUBLE_SINGLE_TAP;
        else if (state->pressed) return TD_DOUBLE_HOLD;
        else return TD_DOUBLE_TAP;
    }
    if (state->count == 3) {
        if (state->interrupted || !state->pressed) return TD_TRIPLE_TAP;
        else return TD_TRIPLE_HOLD;
    } else return TD_UNKNOWN;
}

// ============================================================================
// TAP DANCE CALLBACK FUNCTIONS
// ============================================================================

// --- Left Shift / Caps Lock ---
void lsft_caps_finished(tap_dance_state_t *state, void *user_data) {
    lsft_caps_state.state = cur_dance(state);
    switch (lsft_caps_state.state) {
        case TD_SINGLE_TAP:
        case TD_SINGLE_HOLD:
            register_code(KC_LSFT);
            break;
        case TD_DOUBLE_TAP:
            tap_code(KC_CAPS);
            break;
        case TD_DOUBLE_HOLD:
            register_code(KC_LSFT);
            break;
        default:
            break;
    }
}

void lsft_caps_reset(tap_dance_state_t *state, void *user_data) {
    switch (lsft_caps_state.state) {
        case TD_SINGLE_TAP:
        case TD_SINGLE_HOLD:
        case TD_DOUBLE_HOLD:
            unregister_code(KC_LSFT);
            break;
        default:
            break;
    }
    lsft_caps_state.state = TD_NONE;
}

// --- Right Shift / Caps Lock ---
void rsft_caps_finished(tap_dance_state_t *state, void *user_data) {
    rsft_caps_state.state = cur_dance(state);
    switch (rsft_caps_state.state) {
        case TD_SINGLE_TAP:
        case TD_SINGLE_HOLD:
            register_code(KC_RSFT);
            break;
        case TD_DOUBLE_TAP:
            tap_code(KC_CAPS);
            break;
        case TD_DOUBLE_HOLD:
            register_code(KC_RSFT);
            break;
        default:
            break;
    }
}

void rsft_caps_reset(tap_dance_state_t *state, void *user_data) {
    switch (rsft_caps_state.state) {
        case TD_SINGLE_TAP:
        case TD_SINGLE_HOLD:
        case TD_DOUBLE_HOLD:
            unregister_code(KC_RSFT);
            break;
        default:
            break;
    }
    rsft_caps_state.state = TD_NONE;
}

// --- Ctrl / GUI (Win/Cmd) ---
void ctrl_gui_finished(tap_dance_state_t *state, void *user_data) {
    ctrl_gui_state.state = cur_dance(state);
    switch (ctrl_gui_state.state) {
        case TD_SINGLE_TAP:
        case TD_SINGLE_HOLD:
            register_code(KC_LCTL);
            break;
        case TD_DOUBLE_TAP:
            tap_code(KC_LGUI);
            break;
        case TD_DOUBLE_HOLD:
            register_code(KC_LGUI);
            break;
        default:
            break;
    }
}

void ctrl_gui_reset(tap_dance_state_t *state, void *user_data) {
    switch (ctrl_gui_state.state) {
        case TD_SINGLE_TAP:
        case TD_SINGLE_HOLD:
            unregister_code(KC_LCTL);
            break;
        case TD_DOUBLE_HOLD:
            unregister_code(KC_LGUI);
            break;
        default:
            break;
    }
    ctrl_gui_state.state = TD_NONE;
}

// --- Copy / Paste / Cut ---
void copy_paste_finished(tap_dance_state_t *state, void *user_data) {
    copy_paste_state.state = cur_dance(state);
    switch (copy_paste_state.state) {
        case TD_SINGLE_TAP:
            // Copy: Ctrl+C
            tap_code16(C(KC_C));
            break;
        case TD_DOUBLE_TAP:
            // Paste: Ctrl+V
            tap_code16(C(KC_V));
            break;
        case TD_TRIPLE_TAP:
            // Cut: Ctrl+X
            tap_code16(C(KC_X));
            break;
        default:
            break;
    }
}

void copy_paste_reset(tap_dance_state_t *state, void *user_data) {
    copy_paste_state.state = TD_NONE;
}

// --- Undo / Redo ---
void undo_redo_finished(tap_dance_state_t *state, void *user_data) {
    undo_redo_state.state = cur_dance(state);
    switch (undo_redo_state.state) {
        case TD_SINGLE_TAP:
            // Undo: Ctrl+Z
            tap_code16(C(KC_Z));
            break;
        case TD_DOUBLE_TAP:
            // Redo: Ctrl+Y (or Ctrl+Shift+Z on some systems)
            tap_code16(C(KC_Y));
            break;
        default:
            break;
    }
}

void undo_redo_reset(tap_dance_state_t *state, void *user_data) {
    undo_redo_state.state = TD_NONE;
}

// --- Play/Pause / Next / Previous ---
void play_next_finished(tap_dance_state_t *state, void *user_data) {
    play_next_state.state = cur_dance(state);
    switch (play_next_state.state) {
        case TD_SINGLE_TAP:
            tap_code(KC_MPLY);
            break;
        case TD_DOUBLE_TAP:
            tap_code(KC_MNXT);
            break;
        case TD_TRIPLE_TAP:
            tap_code(KC_MPRV);
            break;
        default:
            break;
    }
}

void play_next_reset(tap_dance_state_t *state, void *user_data) {
    play_next_state.state = TD_NONE;
}

// ============================================================================
// TAP DANCE ACTION DEFINITIONS
// ============================================================================

tap_dance_action_t tap_dance_actions[] = {
    // Simple double tap actions
    [TD_ESC_CAPS]   = ACTION_TAP_DANCE_DOUBLE(KC_ESC, KC_CAPS),
    [TD_GRV_TILD]   = ACTION_TAP_DANCE_DOUBLE(KC_GRV, KC_TILD),
    [TD_QUOT_DQUO]  = ACTION_TAP_DANCE_DOUBLE(KC_QUOT, KC_DQUO),
    [TD_LBRC_LCBR]  = ACTION_TAP_DANCE_DOUBLE(KC_LBRC, KC_LCBR),
    [TD_RBRC_RCBR]  = ACTION_TAP_DANCE_DOUBLE(KC_RBRC, KC_RCBR),
    [TD_MINS_UNDS]  = ACTION_TAP_DANCE_DOUBLE(KC_MINS, KC_UNDS),
    [TD_EQL_PLUS]   = ACTION_TAP_DANCE_DOUBLE(KC_EQL, KC_PLUS),
    [TD_SLSH_QUES]  = ACTION_TAP_DANCE_DOUBLE(KC_SLSH, KC_QUES),
    [TD_BSLS_PIPE]  = ACTION_TAP_DANCE_DOUBLE(KC_BSLS, KC_PIPE),
    [TD_SCLN_COLN]  = ACTION_TAP_DANCE_DOUBLE(KC_SCLN, KC_COLN),
    [TD_COMM_LABK]  = ACTION_TAP_DANCE_DOUBLE(KC_COMM, KC_LABK),
    [TD_DOT_RABK]   = ACTION_TAP_DANCE_DOUBLE(KC_DOT, KC_RABK),
    
    // Advanced tap dance actions with custom functions
    [TD_LSFT_CAPS]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, lsft_caps_finished, lsft_caps_reset),
    [TD_RSFT_CAPS]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, rsft_caps_finished, rsft_caps_reset),
    [TD_LCTL_TAB]   = ACTION_TAP_DANCE_DOUBLE(KC_TAB, KC_LCTL),
    [TD_CTRL_GUI]   = ACTION_TAP_DANCE_FN_ADVANCED(NULL, ctrl_gui_finished, ctrl_gui_reset),
    [TD_COPY_PASTE] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, copy_paste_finished, copy_paste_reset),
    [TD_UNDO_REDO]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, undo_redo_finished, undo_redo_reset),
    [TD_PLAY_NEXT]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, play_next_finished, play_next_reset),
};

// ============================================================================
// PER-KEY TAPPING TERM (Optional customization)
// ============================================================================

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        // Longer tapping term for complex tap dances
        case TD(TD_COPY_PASTE):
        case TD(TD_PLAY_NEXT):
            return 275;
        // Slightly longer for shift-based tap dances to avoid accidental caps
        case TD(TD_LSFT_CAPS):
        case TD(TD_RSFT_CAPS):
            return 250;
        // Default tapping term for simple double-tap actions
        default:
            return TAPPING_TERM;
    }
}

// ============================================================================
// KEYMAPS
// ============================================================================

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

// Layer 0: Mac Base
// Uses Tap Dance for ESC (tap=ESC, double tap=CAPS)
// Uses Tap Dance for Left Shift (hold=Shift, double tap=CAPS)
// Uses Tap Dance for Right Shift (hold=Shift, double tap=CAPS)
// Uses Tap Dance for symbols: ` ~ ' " [ { ] } - _ = + / ? \ |
[0] = LAYOUT_75_ansi(
    TD(TD_ESC_CAPS), KC_BRID,        KC_BRIU,        KC_MCTL,        MAC_SEARCH,     MAC_VOICE,      MAC_DND,        KC_MPRV,        TD(TD_PLAY_NEXT), KC_MNXT,      KC_MUTE,        KC_VOLD,        KC_VOLU,        MAC_PRTA,       KC_INS,         KC_DEL,
    TD(TD_GRV_TILD), KC_1,           KC_2,           KC_3,           KC_4,           KC_5,           KC_6,           KC_7,           KC_8,             KC_9,         KC_0,           TD(TD_MINS_UNDS), TD(TD_EQL_PLUS),                KC_BSPC,        KC_PGUP,
    KC_TAB,          KC_Q,           KC_W,           KC_E,           KC_R,           KC_T,           KC_Y,           KC_U,           KC_I,             KC_O,         KC_P,           TD(TD_LBRC_LCBR), TD(TD_RBRC_RCBR),               TD(TD_BSLS_PIPE), KC_PGDN,
    KC_CAPS,         KC_A,           KC_S,           KC_D,           KC_F,           KC_G,           KC_H,           KC_J,           KC_K,             KC_L,         TD(TD_SCLN_COLN), TD(TD_QUOT_DQUO),                                KC_ENT,         KC_HOME,
    TD(TD_LSFT_CAPS),                KC_Z,           KC_X,           KC_C,           KC_V,           KC_B,           KC_N,           KC_M,             TD(TD_COMM_LABK), TD(TD_DOT_RABK), TD(TD_SLSH_QUES),              TD(TD_RSFT_CAPS), KC_UP,        KC_END,
    KC_LCTL,         KC_LALT,        KC_LGUI,                                                        KC_SPC,                                           KC_RGUI,      MO(1),          KC_RCTL,                                         KC_LEFT,        KC_DOWN,        KC_RGHT),

// Layer 1: Mac Fn
[1] = LAYOUT_75_ansi(
    _______,        KC_F1,          KC_F2,          KC_F3,          KC_F4,          KC_F5,          KC_F6,          KC_F7,          KC_F8,            KC_F9,        KC_F10,         KC_F11,         KC_F12,         SYS_PRT,        _______,        _______,
    _______,        LNK_BLE1,       LNK_BLE2,       LNK_BLE3,       LNK_RF,         _______,        _______,        _______,        _______,          _______,      _______,        _______,        _______,                        _______,        _______,
    _______,        _______,        _______,        _______,        _______,        _______,        _______,        TD(TD_UNDO_REDO), _______,        _______,      TD(TD_COPY_PASTE), DEV_RESET,   _______,                        BAT_SHOW,       _______,
    _______,        _______,        _______,        _______,        _______,        _______,        _______,        _______,        _______,          _______,      _______,        _______,                                        _______,        _______,
    _______,                        _______,        _______,        _______,        _______,        BAT_NUM,        _______,        MO(4),            RGB_SPD,      RGB_SPI,        _______,                        _______,        RGB_VAI,        _______,
    _______,        _______,        _______,                                                        _______,                                          _______,      MO(1),          _______,                                        RGB_MOD,        RGB_VAD,        RGB_HUI),

// Layer 2: Windows Base
[2] = LAYOUT_75_ansi(
    TD(TD_ESC_CAPS), KC_F1,         KC_F2,          KC_F3,          KC_F4,          KC_F5,          KC_F6,          KC_F7,          KC_F8,            KC_F9,        KC_F10,         KC_F11,         KC_F12,         KC_PSCR,        KC_INS,         KC_DEL,
    TD(TD_GRV_TILD), KC_1,          KC_2,           KC_3,           KC_4,           KC_5,           KC_6,           KC_7,           KC_8,             KC_9,         KC_0,           TD(TD_MINS_UNDS), TD(TD_EQL_PLUS),                KC_BSPC,        KC_PGUP,
    KC_TAB,          KC_Q,          KC_W,           KC_E,           KC_R,           KC_T,           KC_Y,           KC_U,           KC_I,             KC_O,         KC_P,           TD(TD_LBRC_LCBR), TD(TD_RBRC_RCBR),               TD(TD_BSLS_PIPE), KC_PGDN,
    KC_CAPS,         KC_A,          KC_S,           KC_D,           KC_F,           KC_G,           KC_H,           KC_J,           KC_K,             KC_L,         TD(TD_SCLN_COLN), TD(TD_QUOT_DQUO),                                KC_ENT,         KC_HOME,
    TD(TD_LSFT_CAPS),               KC_Z,           KC_X,           KC_C,           KC_V,           KC_B,           KC_N,           KC_M,             TD(TD_COMM_LABK), TD(TD_DOT_RABK), TD(TD_SLSH_QUES),              TD(TD_RSFT_CAPS), KC_UP,        KC_END,
    KC_LCTL,         KC_LGUI,       KC_LALT,                                                        KC_SPC,                                           KC_RALT,      MO(3),          KC_RCTL,                                         KC_LEFT,        KC_DOWN,        KC_RGHT),

// Layer 3: Windows Fn
[3] = LAYOUT_75_ansi(
    _______,        KC_BRID,        KC_BRIU,        KC_CALC,        _______,        _______,        _______,        KC_MPRV,        TD(TD_PLAY_NEXT), KC_MNXT,      KC_MUTE,        KC_VOLD,        KC_VOLU,        _______,        _______,        _______,
    _______,        LNK_BLE1,       LNK_BLE2,       LNK_BLE3,       LNK_RF,         _______,        _______,        _______,        _______,          _______,      _______,        _______,        _______,                        _______,        _______,
    _______,        _______,        _______,        _______,        _______,        _______,        _______,        TD(TD_UNDO_REDO), _______,        _______,      TD(TD_COPY_PASTE), DEV_RESET,   _______,                        BAT_SHOW,       _______,
    _______,        _______,        _______,        _______,        _______,        _______,        _______,        _______,        _______,          _______,      _______,        _______,                                        _______,        _______,
    _______,                        _______,        _______,        _______,        _______,        BAT_NUM,        _______,        MO(4),            RGB_SPD,      RGB_SPI,        _______,                        _______,        RGB_VAI,        _______,
    _______,        _______,        _______,                                                        _______,                                          _______,      MO(3),          _______,                                        RGB_MOD,        RGB_VAD,        RGB_HUI),

// Layer 4: Settings
[4] = LAYOUT_75_ansi(
    _______,        _______,        _______,        _______,        _______,        _______,        _______,        _______,        _______,          _______,      _______,        _______,        _______,        _______,        _______,        _______,
    _______,        _______,        _______,        _______,        _______,        _______,        _______,        _______,        _______,          _______,      _______,        _______,        _______,                        _______,        _______,
    _______,        _______,        _______,        _______,        _______,        _______,        _______,        _______,        _______,          _______,      _______,        _______,        SLEEP_MODE,                     _______,        _______,
    _______,        _______,        KB_SLP,         DB_TOGG,        _______,        _______,        _______,        _______,        _______,          _______,      _______,        _______,                                        _______,        _______,
    _______,                        LINK_TO,        _______,        RGB_TEST,       _______,        _______,        _______,        _______,          SIDE_SPD,     SIDE_SPI,       _______,                        _______,        SIDE_VAI,       _______,
    _______,        _______,        _______,                                                        _______,                                          _______,      MO(4),          _______,                                        SIDE_MOD,       SIDE_VAD,       SIDE_HUI)
};
