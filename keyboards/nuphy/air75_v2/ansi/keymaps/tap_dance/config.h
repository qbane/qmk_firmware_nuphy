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

#pragma once

// Tap Dance configuration
// The maximum time between taps (in milliseconds) for tap dance actions
#define TAPPING_TERM 200

// Enable per-key tapping term for more control
#define TAPPING_TERM_PER_KEY

// Permit hold on other key press
// When enabled, if you press a tap dance key and then another key within TAPPING_TERM,
// the tap dance key will be considered held
#define PERMISSIVE_HOLD

// Quick Tap Term - Allows fast repeated taps to send the tap key instead of hold
// This helps with fast typing where you might accidentally "hold" a key
#define QUICK_TAP_TERM 120
