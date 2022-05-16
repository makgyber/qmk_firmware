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

#define ____ KC_TRNS
#define MK_ENT GUI_T(KC_ENT)
#define MK_SPC LSFT_T(KC_SPC)
#define MK_BSPC LT(_NAVI, KC_BSPC)
#define MK_E LT(_NUMB, KC_E)

#define SP_R LT(_NAVI, KC_R)
#define SP_X LCTL_T(KC_X)
#define SP_C LALT_T(KC_C)
#define SP_L LSFT_T(KC_L)
#define SP_Z LCTL_T(KC_Z)
#define SP_Y LALT_T(KC_Y)

#define COPY G(KC_C)
#define CUT G(KC_X)
#define PASTE G(KC_V)
#define SAVE G(KC_S)
#define UNDO G(KC_Z)
#define STOP C(KC_C)
#define ALL G(KC_A)

enum custom_layers {
  _ALPH,
  _NUMB,
  _NAVI,
  _SYM2
};

enum custom_keycodes {
    JON = SAFE_RANGE, 
    ARROW, 
    DARROW,
};

const uint16_t PROGMEM CB_Q[] = {KC_K, KC_W, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {
    COMBO(CB_Q, KC_Q),
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_ALPH] = LAYOUT_split_3x5_3(
    KC_SCLN, KC_P, KC_U, KC_C, KC_J,           KC_K, KC_L, KC_D, KC_W, KC_Q, 
    KC_A, KC_N, KC_I, KC_S, KC_B,              KC_V, KC_H, KC_T, KC_R, KC_O, 
    LCTL_T(KC_ESC), KC_COMMA, KC_Y, KC_F, KC_Z,           KC_X, KC_M, KC_G, KC_DOT, KC_ENT,
           MK_E, MK_ENT, LT(_SYM2, KC_TAB),                       KC_LALT, MK_BSPC,  MK_SPC
  )


  ,[_NUMB] = LAYOUT_split_3x5_3( 
    KC_ESC, KC_DEL, ARROW, DARROW, JON,     KC_LPRN, KC_RPRN, KC_UNDS, KC_PLUS, ____, 
    KC_1, KC_2, KC_3, KC_4, KC_5,           KC_LCBR, KC_RCBR, KC_MINS, KC_EQL, ____, 
    KC_6, KC_7, KC_8, KC_9, KC_0,           KC_LBRC, KC_RBRC, KC_LT, KC_GT, KC_ENT,
    ____, ____, ____,                       ____, ____, ____
  )

  ,[_NAVI] = LAYOUT_split_3x5_3( 
    KC_Q, KC_PGUP, KC_UP, KC_PGDN, KC_PIPE,                  ____, ____, KC_MS_U, ____, KC_DQUO, 
    ____, KC_LEFT, KC_DOWN, KC_RIGHT, KC_BSLS,         ____, KC_MS_L, KC_MS_D, KC_MS_R, KC_QUOT, 
    KC_Z, ____, ____, KC_BTN1, KC_BTN2,           ____, KC_GRV, KC_TILD, KC_SLSH, KC_QUES,
    ____, ____, ____,                             ____, ____, ____
  )

  ,[_SYM2] = LAYOUT_split_3x5_3( 
    ____, C(KC_LEFT), C(KC_UP), C(KC_RIGHT), ____,           KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, 
    ALL, SAVE, STOP, ____, ____,           KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, 
    UNDO, CUT, COPY, PASTE, ____,           KC_F11, KC_F12, ____, ____, ____,
    ____, ____, ____,                       ____, ____, ____
  )

  
  };


  bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case JON:
            if (record->event.pressed) {
                // when keycode QMKURL is pressed
                SEND_STRING("jon99");
            }
            break;
        case ARROW:
            if (record->event.pressed) {
                // when keycode QMKURL is pressed
                SEND_STRING("->");
            }
            break;
        case DARROW:
            if (record->event.pressed) {
                // when keycode QMKURL is pressed
                SEND_STRING("=>");
            }
            break;

    }
    return true;
}