 /* Copyright HarshitGoel96 2020
  * With permission from mattdibi, the original maintainer of the Redox hardware.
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

// Each layer gets a name for readability, which is then used in the keymap matrix below.
// The underscores don't mean anything - you can have a layer called STUFF or any other name.
// Layer names don't all need to be of the same length, obviously, and you can also skip them
// entirely and just use numbers.

enum custom_layers {
  _QWERTY,
  _AKIN,
  _LOWER,
  _RAISE
};

enum custom_keycodes {
    JON = SAFE_RANGE, 
    ARROW, 
    DARROW
};

#define KC_SPM1 LSFT_T(KC_SPC)
#define KC_BSM2 LT(2, KC_BSPC)
#define KC_GUTA GUI_T(KC_ENT)
#define KC_CLGV LT(3, KC_SPC)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_QWERTY] = LAYOUT_split_3x5_3(
         KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                               KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
         KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                               KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,
         CTL_T(KC_Z), LALT_T(KC_X), KC_C, LSFT_T(KC_V),  KC_B,     KC_N,    KC_M,  KC_COMM, LALT_T(KC_DOT), CTL_T(KC_ENT),
                                   KC_CLGV, KC_GUTA, LT(3, KC_TAB),    KC_CLGV,    KC_SPM1, KC_BSM2
  )
  ,[_AKIN] = LAYOUT_split_3x5_3( /* QWERTY */
    KC_P, KC_W,  KC_D, KC_F, KC_Q,          LALT_T(KC_DOT),   KC_J,  KC_U,  KC_Y,    KC_SCLN,   
    KC_A, KC_S,   KC_R, KC_T,  KC_G,        KC_H,  KC_N, KC_E,   KC_O, KC_I,        
    CTL_T(KC_Z), LALT_T(KC_X), KC_C, KC_V, KC_B,       KC_COMM,  KC_M, KC_L,  KC_K,  CTL_T(KC_ENT),
                        KC_CLGV, KC_GUTA, KC_SPM1,    KC_CLGV,    KC_SPM1, KC_BSM2
  )
  ,[_LOWER] = LAYOUT_split_3x5_3(
    KC_EXLM,   KC_AT,    KC_HASH,   KC_DLR,  KC_PERC,         KC_CIRC, KC_AMPR,  KC_ASTR,   KC_LPRN,   KC_RPRN,   
    KC_1,       KC_2,    KC_3,      KC_4,    KC_5,            KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
    KC_RCTL,  KC_RALT,   KC_LGUI,   KC_LSFT, KC_BTN1,           KC_LT,   KC_GT,  KC_TILD,  KC_SLSH, KC_QUES,
                                   KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS  , KC_TRNS, KC_TRNS  
  )
  ,[_RAISE] = LAYOUT_split_3x5_3(
    KC_ESC,    KC_DEL,   KC_UP,  KC_GRV,  JON,            KC_LBRC, KC_RBRC,  KC_UNDS, KC_PLUS, KC_DQUO,
    KC_PIPE,   KC_LEFT,  KC_DOWN,  KC_RGHT, ARROW,        KC_LCBR, KC_RCBR, KC_MINS, KC_EQL, KC_QUOT,
    KC_LCTL,   DF(_QWERTY), DF(_AKIN), KC_SPC,   DARROW,   KC_BSLS, KC_RSFT,  KC_RGUI, KC_RALT, KC_RCTL,
                                  KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS  , KC_TRNS, KC_TRNS 
  )
  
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
    }
    return true;
}