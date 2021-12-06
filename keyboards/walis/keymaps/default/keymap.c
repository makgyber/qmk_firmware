/* Copyright 2021 Jon Mereria
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */
#include QMK_KEYBOARD_H

// Defines names for use in layer keycodes and the keymap
enum ferris_layers {
  _QWERTY,
  _AKIN,
  _LOWER,
  _RAISE
};

enum custom_keycodes {
    JON = SAFE_RANGE, 
    ARROW, 
    DARROW,
    HTTP,
    ATAN
};

#define KC_SPM1 LSFT_T(KC_SPC)
#define KC_BSM2 LT(2, KC_BSPC)
#define KC_GUTA GUI_T(KC_ENT)
#define KC_CLGV LT(3, KC_SPC)


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [_QWERTY] = LAYOUT( /* QWERTY */
    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,            KC_Y,   KC_U,   KC_I,    KC_O,   KC_P,
    KC_A, KC_S,    KC_D,    KC_F,    KC_G,               KC_H,    KC_J,  KC_K,    KC_L,   KC_SCLN,
    CTL_T(KC_Z), LALT_T(KC_X), KC_C, LSFT_T(KC_V),  KC_B,            KC_N,    KC_M,  KC_COMM, LALT_T(KC_DOT), CTL_T(KC_ENT),
                                    KC_CLGV, KC_GUTA, KC_SPM1, KC_BSM2
  ),

  [_AKIN] = LAYOUT( /* QWERTY */
    KC_P, KC_W,  KC_D, KC_F, KC_Q,         LALT_T(KC_DOT),   KC_J,  KC_U,  KC_Y,    KC_SCLN,   
    KC_A, KC_S,   KC_R, KC_T,  KC_G,      KC_H,  KC_N, KC_E,   KC_O, KC_I,        
    CTL_T(KC_Z), LALT_T(KC_X), KC_C, KC_V, KC_B,     KC_COMM,  KC_M, KC_L,  KC_K,  CTL_T(KC_ENT),
                                    KC_CLGV, KC_GUTA, KC_SPM1, KC_BSM2
  ),

  [_LOWER] = LAYOUT( /* [> LOWER <] */
    KC_EXLM,   KC_AT,    KC_HASH,   KC_DLR,  KC_PERC,         KC_CIRC, KC_AMPR,  KC_ASTR,   KC_LPRN,   KC_RPRN,   
    KC_1,       KC_2,    KC_3,      KC_4,    KC_5,            KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
    KC_RCTL,  KC_RALT,   KC_LGUI,   KC_LSFT, KC_BTN1,          KC_LT,   KC_GT,  KC_TILD,  KC_SLSH, KC_QUES,
                                    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS  
  ),

  [_RAISE] = LAYOUT( /* [> RAISE <] */
    KC_ESC,    KC_DEL,   KC_UP,   DF(_QWERTY), DF(_AKIN),       KC_GRV,  KC_PIPE,  KC_UNDS, KC_PLUS, KC_DQUO,
    JON,   KC_LEFT,  KC_DOWN,  KC_RGHT, ARROW,                  KC_LCBR, KC_RCBR, KC_MINS, KC_EQL, KC_QUOT,
    KC_LCTL,  HTTP,  ATAN,         KC_SPC, DARROW,             KC_LBRC, KC_RBRC, KC_BSLS,  KC_RALT, KC_RCTL,
                                    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
  )

};

enum combo_events {
  QW_ESC,
  VB_BSPC,
  QB_TAB,
  PCLN_QUOT,
  LCLN_SLASH
};

const uint16_t PROGMEM esc_combo[] = {KC_W, KC_Q, COMBO_END};
const uint16_t PROGMEM bspc_combo[] = {KC_V, KC_B, COMBO_END};
const uint16_t PROGMEM tab_combo[] = {KC_E, KC_Q, COMBO_END};
const uint16_t PROGMEM quot_combo[] = {KC_SCLN, KC_P, COMBO_END};
const uint16_t PROGMEM slash_combo[] = {KC_SCLN, KC_L, COMBO_END};


combo_t key_combos[COMBO_COUNT] = {
  [QW_ESC] = COMBO(esc_combo, KC_ESC),
  [VB_BSPC] = COMBO(bspc_combo, KC_BSPC),
  [QB_TAB] = COMBO(tab_combo, KC_TAB),
  [PCLN_QUOT] = COMBO(quot_combo, KC_QUOT), 
  [LCLN_SLASH] = COMBO(slash_combo, KC_SLSH),
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case JON:
            if (record->event.pressed) {
                // when keycode QMKURL is pressed
                SEND_STRING("jon99");
            } else {
                // when keycode QMKURL is released
            }
            break;
        case ARROW:
            if (record->event.pressed) {
                // when keycode QMKURL is pressed
                SEND_STRING("->");
            } else {
                // when keycode QMKURL is released
            }
            break;
        case DARROW:
            if (record->event.pressed) {
                // when keycode QMKURL is pressed
                SEND_STRING("=>");
            } else {
                // when keycode QMKURL is released
            }
            break;
        case HTTP:
            if (record->event.pressed) {
                // when keycode QMKURL is pressed
                SEND_STRING("http://");
            } else {
                // when keycode QMKURL is released
            }
            break;
        case ATAN:
            if (record->event.pressed) {
                // when keycode QMKURL is pressed
                SEND_STRING("jonathan.mereria");
            } else {
                // when keycode QMKURL is released
            }
            break;
    }
    return true;
}
