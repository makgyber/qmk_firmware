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

#define COPY G(KC_C)
#define CUT G(KC_X)
#define PASTE G(KC_V)
#define SAVE G(KC_S)
#define UNDO G(KC_Z)

enum custom_layers {
  _ALPH,
  _BETA,
  _NUMB,
  _NAVI,
  _SYM1,
  _SYM2
};

enum custom_keycodes {
    JON = SAFE_RANGE, 
    ARROW, 
    DARROW
};

const uint16_t PROGMEM goTo_NAVI_combo[] = {KC_N, KC_A, KC_E, COMBO_END};
combo_t key_combos[COMBO_COUNT] = {
    COMBO(goTo_NAVI_combo, DF(_NAVI)),
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_ALPH] = LAYOUT_split_3x5_3(
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                                    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, CTL_T(KC_L), ALT_T(KC_G), GUI_T(KC_D), KC_TRNS,                        KC_TRNS, GUI_T(KC_H), ALT_T(KC_U), CTL_T(KC_O), KC_TRNS,
        LT(_NUMB, KC_I), LT(_SYM2, KC_S), LT(_SYM1, KC_R), LT(_NAVI, KC_T), KC_TRNS,     KC_TRNS, LT(_NAVI, KC_N), LT(_SYM1, KC_E), LT(_SYM2, KC_A), LT(_NUMB, KC_C),
        KC_TRNS, LSFT_T(KC_SPC), KC_TRNS,                                                       KC_TRNS, MO(_BETA),  KC_TRNS
  )

  ,[_BETA] = LAYOUT_split_3x5_3( 
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_V, KC_W, KC_M, KC_TRNS,                          KC_TRNS, KC_F, KC_DOT,  KC_Z,  KC_TRNS,
        KC_Q, KC_J, KC_P, KC_K, KC_TRNS,                                      KC_TRNS, KC_B, KC_COMM, KC_X, KC_Y,
        KC_TRNS, KC_TRNS, KC_SPC,                                            KC_TRNS, KC_TRNS, KC_TRNS
  )

  ,[_NUMB] = LAYOUT_split_3x5_3( 
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_DOT, KC_0, KC_1, KC_TRNS,                           KC_TRNS, KC_2, KC_3, KC_4, KC_TRNS,
        KC_MINS, KC_PLUS, KC_5, KC_6, KC_TRNS,                          KC_TRNS, KC_7, KC_8, KC_9, KC_EQL,
        KC_TRNS, KC_TRNS, KC_TRNS,                                            KC_TRNS, KC_TRNS, KC_TRNS
  )

  ,[_NAVI] = LAYOUT_split_3x5_3( 
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, SAVE, KC_DEL,DF(_ALPH), KC_TRNS,                              KC_TRNS, KC_ESC, KC_UP, KC_BSPC, KC_TRNS,
        UNDO, CUT, COPY, PASTE, KC_TRNS,                                    KC_TRNS, KC_LEFT, KC_DOWN, KC_RIGHT, CTL_T(KC_ENT),
        KC_TRNS,  KC_BSPC, KC_TRNS,                                            KC_TRNS, GUI_T(KC_TAB), KC_TRNS
  )

  ,[_SYM1] = LAYOUT_split_3x5_3( 
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS,                                            KC_TRNS, KC_TRNS, KC_TRNS
  )

  ,[_SYM2] = LAYOUT_split_3x5_3( 
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,                          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS,                                            KC_TRNS, KC_TRNS, KC_TRNS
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