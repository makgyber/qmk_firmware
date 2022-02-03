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
#define KC_CLGV LT(3, KC_ESC)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_QWERTY] = LAYOUT_split_3x5_3(
         KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
         KC_A,    KC_S,    KC_D,    KC_F,    KC_G,        KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,
         LSFT_T(KC_Z), LALT_T(KC_X), KC_C, KC_V,  KC_B,    KC_N,    KC_M,  KC_COMM, LALT_T(KC_DOT), CTL_T(KC_ENT),
                        LT(3, KC_SPC) , KC_GUTA, LT(2, KC_TAB),    LT(3, KC_ESC),    KC_SPM1, KC_BSM2
  )
  ,[_AKIN] = LAYOUT_split_3x5_3( 
    KC_Q, KC_W, KC_D,  KC_F,   KC_P,                  KC_Y, KC_U,  KC_I, KC_L,         KC_SCLN,   
    KC_A,  KC_S, KC_R,  KC_T,  KC_G,                        KC_H,  KC_N, KC_E,   KC_O,   KC_K,     
    LSFT_T(KC_Z), LALT_T(KC_X), KC_C, KC_V,  KC_B,          KC_J,  KC_M,   KC_COMM, LALT_T(KC_DOT),   CTL_T(KC_ENT),
                LT(3, KC_SPC) , KC_GUTA, LT(2, KC_TAB),    LT(3, KC_ESC),    KC_SPM1, KC_BSM2
  )
  ,[_LOWER] = LAYOUT_split_3x5_3(
    KC_1,       KC_2,    KC_3,      KC_4,    KC_5,          KC_EXLM,   KC_AT,    KC_HASH,   KC_DLR,  KC_PERC,          
    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,         KC_CIRC, KC_AMPR,  KC_ASTR,   KC_LPRN,   KC_RPRN,      
    KC_MS_L, KC_MS_D,KC_MS_U, KC_MS_R, KC_BTN1,           KC_GRV,  KC_PIPE,  KC_TILD,  KC_SLSH, KC_QUES,
                        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS  , KC_TRNS, KC_TRNS  
  )
  ,[_RAISE] = LAYOUT_split_3x5_3(
    KC_ESC, KC_DEL, KC_UP, DF(_QWERTY), DF(_AKIN),     KC_GRV,KC_PIPE, KC_UNDS, KC_PLUS, KC_DQUO,
    JON,  KC_LEFT,  KC_DOWN,  KC_RGHT, ARROW,       KC_LCBR, KC_RCBR, KC_MINS, KC_EQL, KC_QUOT,
    C(KC_DOWN),C(KC_LEFT),  C(KC_UP), C(KC_RGHT),  DARROW,     KC_LBRC, KC_RBRC, KC_BSLS, KC_RGUI, KC_RCTL,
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