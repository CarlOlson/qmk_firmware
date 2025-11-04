#include QMK_KEYBOARD_H
#include "version.h"
#define MOON_LED_LEVEL LED_LEVEL
#ifndef ZSA_SAFE_RANGE
#define ZSA_SAFE_RANGE SAFE_RANGE
#endif

enum custom_keycodes {
     RGB_SLD = ZSA_SAFE_RANGE,
};

#define L_INT 0
#define L_NUM 1
#define L_CTL 2
#define L_ALT 3

#define L_THUMB LT(L_CTL, KC_SPACE)
#define R_THUMB LT(L_ALT, KC_SPACE)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
     [L_INT] = LAYOUT_moonlander(
          KC_ESCAPE, KC_1,     KC_2,     KC_3,    KC_4,    KC_5, KC_TRNS,                          KC_TRNS, KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
          KC_GRV,    KC_QUOTE, KC_COMMA, KC_DOT,  KC_P,    KC_Y, KC_TRNS,                          KC_TRNS, KC_F,    KC_G,    KC_C,    KC_R,    KC_L,    KC_TRNS,
          KC_TAB,    KC_A,     KC_O,     KC_E,    KC_U,    KC_I, KC_TRNS,                          KC_TRNS, KC_D,    KC_H,    KC_T,    KC_N,    KC_S,    KC_MINUS,
          SC_LSPO,   KC_SCLN,  KC_Q,     KC_J,    KC_K,    KC_X,                                            KC_B,    KC_M,    KC_W,    KC_V,    KC_Z,    SC_RSPC,
          KC_TRNS,   KC_TRNS,  KC_TRNS,  KC_TRNS, MO(1),   KC_LGUI,                                         KC_RGUI, MO(1),   KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
          ,                              L_THUMB, KC_LCTL, KC_TRNS,                                         KC_TRNS, KC_TRNS, R_THUMB
          ),
     [L_NUM] = LAYOUT_moonlander(
          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, QK_BOOT,                                 KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
          KC_CAPS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                 KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
          KC_TRNS, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_TRNS,                                 KC_TRNS, KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_TRNS,
          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                                   KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                                   KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
          ,                          KC_TRNS, KC_TRNS, KC_TRNS,                                                   KC_TRNS, KC_TRNS, KC_TRNS
          ),
     [L_CTL] = LAYOUT_moonlander(
          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                 KC_TRNS, KC_TRNS,   KC_TRNS,  KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                 KC_TRNS, KC_TRNS,   KC_RIGHT, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                 KC_TRNS, KC_DELETE, KC_BSPC,  KC_UP,   KC_DOWN, KC_TRNS, KC_TRNS,
          KC_LSFT, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                                   KC_TRNS,   KC_LEFT,  KC_TRNS, KC_TRNS, KC_TRNS, KC_RSFT,
          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                                   KC_TRNS,   KC_TRNS,  KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
          ,                          KC_TRNS, KC_TRNS, KC_TRNS,                                                   KC_TRNS,   KC_TRNS,  KC_TRNS
          ),
     [L_ALT] = LAYOUT_moonlander(
          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                 KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                 KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, C(KC_I), KC_TRNS,                                 KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
          KC_LSFT, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                                   KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_RSFT,
          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                                   KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
          ,                          KC_TRNS, KC_TRNS, KC_TRNS,                                                   KC_TRNS, KC_TRNS, KC_TRNS
          ),
};


const uint16_t PROGMEM combo0[] = { KC_U, KC_H, COMBO_END};
const uint16_t PROGMEM combo1[] = { KC_P, KC_C, COMBO_END};
const uint16_t PROGMEM combo2[] = { KC_P, KC_R, COMBO_END};
const uint16_t PROGMEM combo3[] = { KC_P, KC_T, COMBO_END};
const uint16_t PROGMEM combo4[] = { KC_P, KC_N, COMBO_END};
const uint16_t PROGMEM combo5[] = { KC_P, KC_W, COMBO_END};
const uint16_t PROGMEM combo6[] = { KC_P, KC_V, COMBO_END};
const uint16_t PROGMEM combo7[] = { KC_P, KC_S, COMBO_END};
const uint16_t PROGMEM combo8[] = { KC_K, KC_W, COMBO_END};
const uint16_t PROGMEM combo9[] = { KC_K, KC_V, COMBO_END};
const uint16_t PROGMEM combo10[] = { KC_K, KC_S, COMBO_END};
const uint16_t PROGMEM combo11[] = { KC_U, KC_BSPC, COMBO_END};

// const uint16_t PROGMEM combo_esc[] = { LALT_T(KC_SPACE), KC_I, COMBO_END };

combo_t key_combos[COMBO_COUNT] = {
     COMBO(combo0, KC_ENTER),
     COMBO(combo1, KC_LBRC),
     COMBO(combo2, KC_RBRC),
     COMBO(combo3, KC_LCBR),
     COMBO(combo4, KC_RCBR),
     COMBO(combo5, KC_EQUAL),
     COMBO(combo6, KC_SLASH),
     COMBO(combo7, KC_BSLS),
     COMBO(combo8, KC_PLUS),
     COMBO(combo9, KC_QUES),
     COMBO(combo10, KC_PIPE),
     COMBO(combo11, C(KC_ENTER)),
     // COMBO(combo_esc, LCTL(KC_I)),
};

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
     switch (keycode) {
     case KC_ESCAPE:
          return TAPPING_TERM + 70;
     default:
          return TAPPING_TERM;
     }
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
     if (layer_state_is(L_CTL) && record->event.pressed) {
          uint16_t original_keycode = keymap_key_to_keycode(L_CTL, record->event.key);

          if (original_keycode == KC_TRANSPARENT) {
               add_mods(MOD_MASK_CTRL);
               tap_code16(keycode);
               del_mods(MOD_MASK_CTRL);
               return false;
          } else {
               return true;
          }
     }

     if (layer_state_is(L_ALT) && record->event.pressed) {
          uint16_t original_keycode = keymap_key_to_keycode(L_ALT, record->event.key);

          if (original_keycode == KC_TRANSPARENT) {
               add_mods(MOD_MASK_ALT);
               tap_code16(keycode);
               del_mods(MOD_MASK_ALT);
               return false;
          } else {
               return true;
          }
     }

     switch (keycode) {
     case RGB_SLD:
          if (rawhid_state.rgb_control) {
               return false;
          }
          if (record->event.pressed) {
               rgblight_mode(1);
          }
          return false;
     }

     return true;
}

void keyboard_post_init_user(void) {
  debug_enable = true;
  debug_matrix = false;
  debug_keyboard = true;
  debug_mouse = false;
}
