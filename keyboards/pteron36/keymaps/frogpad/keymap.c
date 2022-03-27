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
  _ALPH,
  _BETA,
  _NUMB,
  _NAVI,
  _MOUS
};

enum custom_keycodes {
    JON = SAFE_RANGE, 
    ARROW, 
    DARROW
};

const uint16_t PROGMEM goTo_NAVI_combo[] = { KC_T, KC_H ,  KC_E, COMBO_END};
combo_t key_combos[COMBO_COUNT] = {
    COMBO(goTo_NAVI_combo, DF(_NAVI)),
  
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_ALPH] = LAYOUT_split_3x5_3(
        LALT_T(KC_F), KC_D, KC_N, KC_I, LALT_T(KC_G),                 KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
        LCTL_T(KC_S),KC_T, KC_H ,  KC_E, LCTL_T(KC_O),                KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
        LSFT_T(KC_C),KC_W , KC_R, KC_A, LSFT_T(KC_U),               KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
        LT(_NUMB, KC_BSPC), LT(_BETA, KC_SPC), LT(_MOUS, KC_ENT),    KC_TRNS, KC_TRNS, KC_TRNS
  )

  ,[_BETA] = LAYOUT_split_3x5_3( 
        KC_J, KC_K, KC_M,  KC_QUOT,KC_SCLN,                   KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
        KC_Y, KC_P, KC_L, KC_DOT,  KC_Q,                KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
        KC_X, KC_B,KC_V, KC_COMM,   KC_Z,                   KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
                          KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS, KC_TRNS
)
  ,[_NUMB] = LAYOUT_split_3x5_3( 
        KC_ESC, KC_2, KC_3, KC_4, KC_EQL,       KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
        KC_TAB, KC_1, KC_5, KC_9, KC_0,         KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
        KC_LSFT, KC_6, KC_7, KC_8, KC_MINS,     KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
                          KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS, KC_TRNS
  )

  ,[_NAVI] = LAYOUT_split_3x5_3( 
        KC_LALT, KC_DEL, KC_UP, KC_LCBR, KC_RCBR,          KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
        KC_LCTL, KC_LEFT, KC_DOWN, KC_RIGHT, KC_PIPE,       KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
        KC_LSFT, KC_LGUI, DF(_ALPH), KC_LBRC, KC_RBRC,        KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
                          KC_BSPC, KC_SPC, KC_ENT,         KC_TRNS, KC_TRNS, KC_TRNS
  )

  ,[_MOUS] = LAYOUT_split_3x5_3( 
        KC_DEL, KC_MS_L, KC_MS_U, KC_MS_R, KC_QUES,   KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
        JON, G(KC_S), KC_MS_D, KC_GRV, KC_SLSH,   KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
        G(KC_Z), G(KC_X), G(KC_C), G(KC_V), G(KC_SPC),  KC_TRNS, KC_TRNS, KC_TRNS,   KC_TRNS, KC_TRNS,
                          KC_BTN1, KC_BTN2, KC_TRNS,   KC_TRNS, KC_TRNS, KC_TRNS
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