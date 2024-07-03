#pragma once

#define MASTER_LEFT

// Don't know why I had this enabled before...  Disable because it
// breaks oneshot keys.  Prevents auto-repeat of the tapping function
// of a dual-role key.  Use the per key variant if necessary.
#define TAPPING_FORCE_HOLD

// TAPPING_TERM default = 200, 2021 used 160, 120 is better for space cadet
#define TAPPING_TERM 120
#define TAPPING_TERM_PER_KEY

/* Taps before toggling a layer (used by TT, currently not used) */
/* #define TAPPING_TOGGLE 2 */

/* #define LEADER_PER_KEY_TIMING */
#define LEADER_TIMEOUT 240

// If you press a Mod Tap key, tap another key (press and release) and
// then release the Mod Tap key, all within the tapping term, it will
// output the "tapping" function for both keys.
//
// LSPO↓ X↓ X↑ LSPO↑ = X != (x
#define PERMISSIVE_HOLD

#define COMBO_COUNT 11
#define COMBO_TERM 90 // default = TAPPING_TERM = 200

/* Tapping this number of times holds the key until tapped once again. */
/* #define ONESHOT_TAP_TOGGLE 2 */

/* Time (in ms) before the one shot key is released */
/* #define ONESHOT_TIMEOUT 1000 */
