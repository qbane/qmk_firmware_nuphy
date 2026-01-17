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

#pragma once

// ============================================================================
// VIAL Configuration
// ============================================================================

// Unique identifier for this keyboard (generated randomly)
#define VIAL_KEYBOARD_UID {0x41, 0xDF, 0xDD, 0x65, 0xE4, 0x03, 0x27, 0xF6}

// Unlock combination: ESC + Enter (hold both to unlock VIAL)
// This prevents accidental changes to the keymap
#define VIAL_UNLOCK_COMBO_ROWS {0, 3}
#define VIAL_UNLOCK_COMBO_COLS {0, 13}

// ============================================================================
// Tap Dance Configuration  
// ============================================================================

// Number of tap dance entries available in VIAL
// You can configure up to this many tap dances in the VIAL GUI
#define VIAL_TAP_DANCE_ENTRIES 32

// The maximum time between taps (in milliseconds) for tap dance actions
#define TAPPING_TERM 200

// Enable per-key tapping term for more control
#define TAPPING_TERM_PER_KEY

// Permit hold on other key press
#define PERMISSIVE_HOLD

// Quick Tap Term - Allows fast repeated taps
#define QUICK_TAP_TERM 120

// ============================================================================
// Combo Configuration (optional feature enabled in rules.mk)
// ============================================================================

// Number of combo entries available in VIAL
#define VIAL_COMBO_ENTRIES 16

// ============================================================================
// Key Override Configuration (optional feature enabled in rules.mk)
// ============================================================================

// Number of key override entries available in VIAL
#define VIAL_KEY_OVERRIDE_ENTRIES 16

// ============================================================================
// Dynamic Keymap Configuration
// ============================================================================

// Number of layers (max 8 for VIAL)
#define DYNAMIC_KEYMAP_LAYER_COUNT 8

// ============================================================================
// Memory Optimization (important for STM32F072 with 16KB RAM)
// ============================================================================

// Reduce firmware size if needed
// #define NO_ACTION_MACRO
// #define NO_ACTION_FUNCTION
