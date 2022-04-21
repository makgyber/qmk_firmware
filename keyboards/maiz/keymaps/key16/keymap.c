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

enum custom_layers {
  _AL1, 
  _AL2,
  _NUM,
  _SM1,
  _SM2,
  _NAV,
  _MAC
};

enum custom_keycodes {
    JON = SAFE_RANGE, 
    ARROW, 
    DARROW
};

#define ____ KC_TRNS

#define CM_ENT GUI_T(KC_ENT)
#define CM_SPC LT(_AL2, KC_SPC)
#define CM_BSN LT(_SM1, KC_BSPC)
#define CM_TAB  LT(_NUM, KC_TAB)
#define CB_R LT(_NAV, KC_R)
#define CB_T LT(_MAC,KC_T)
#define CB_I LSFT_T(KC_I)
#define CB_A LSFT_T(KC_A)
#define CB_L LSFT_T(KC_L)
#define CB_G LCTL_T(KC_G)
#define CB_D LALT_T(KC_D)
#define CB_N LT(_MAC,KC_N)
#define UNDO  G(KC_Z)
#define CUT  G(KC_X)
#define COPY  G(KC_C)
#define PASTE  G(KC_V)
#define SAVE  G(KC_S)
#define STOP  C(KC_C)

// combos
const uint16_t PROGMEM LR_MAC[] = { KC_A,CM_ENT, COMBO_END};
const uint16_t PROGMEM LR_NAV[] = { KC_S,  CB_R , CB_T, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {
    COMBO(LR_MAC, OSL(_MAC)),
    COMBO(LR_NAV, DF(_NAV)),
};


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_AL1] = LAYOUT  (
        ____, ____, ____, ____, ____,       ____, ____, ____, ____, ____,
        ____,   CB_L, CB_G, CB_D, ____,       ____, KC_H, KC_U,  KC_O,  ____,
       KC_A, KC_S, CB_R , CB_T,   ____,       ____,  CB_N, LT(_NAV, KC_E), KC_I, LSFT_T(KC_C),
                    ____, CM_TAB, CM_ENT,      CM_SPC, CM_BSN, ____
  )


  ,[_AL2] = LAYOUT( 
        ____, ____, ____, ____, ____,       ____, ____, ____, ____, ____,
        ____,  KC_W,KC_V, KC_M,____,       ____,KC_F , KC_Y, KC_Z, ____,
        LSFT_T(KC_Q),KC_J, KC_P, KC_K, ____,       ____,  KC_B, KC_COMMA, KC_X, KC_ENT, 
                    ____, ____, ____,       ____, ____, ____
  )

  ,[_NUM] = LAYOUT( 
        ____, ____, ____, ____, ____,       ____, ____, ____, ____, ____,
        ____, KC_ESC, KC_DEL, KC_GRV, ____,        ____, KC_4, KC_5, KC_6, ____,
        KC_LSFT, KC_1, KC_2, KC_3, ____,      ____, KC_7, KC_8, KC_9, KC_0,
                          ____, ____, ____,       ____, ____, ____
  )

  ,[_SM1] = LAYOUT( 
        ____, ____, ____, ____, ____,       ____, ____, ____, ____, ____,
        ____, KC_UNDS, KC_PLUS, ARROW, ____,       ____, KC_PIPE, KC_GRV, KC_SCLN, ____,
        KC_COLON,KC_MINS, KC_EQL, DARROW, ____,       ____, KC_BSLS, KC_TILD, KC_SLSH, KC_QUES,
                          ____, ____, ____,       ____, ____, ____
  )

  ,[_SM2] = LAYOUT( 
        ____, ____, ____, ____, ____,       ____, ____, ____, ____, ____,
        ____, ____, ____, ____, ____,       ____, ____, ____, ____, ____,
        ____, ____, ____, ____, ____,       ____, ____, ____, ____, ____,
                          ____, ____, ____,       ____, ____, ____
  )

  ,[_NAV] = LAYOUT( 
        ____, ____, ____, ____, ____,       ____, ____, ____, ____, ____,
        ____, KC_PGUP, KC_UP, KC_PGDN, ____,       ____, KC_BTN1, KC_MS_U, KC_BTN2, ____,
        DF(_AL1), KC_LEFT, KC_DOWN, KC_RIGHT, ____,       ____, KC_MS_L, KC_MS_D, KC_MS_R, ____,
                          ____, KC_LCTL, ____,       ____, KC_LALT, ____
  )

  ,[_MAC] = LAYOUT( 
        ____, ____, ____, ____, ____,       ____, ____, ____, ____, ____,
        ____, SAVE, STOP, JON, ____,       ____, KC_RCBR, KC_RBRC, KC_RPRN, ____,
        UNDO, CUT, COPY, PASTE, ____,       ____, KC_LCBR, KC_LBRC, KC_LPRN, ____,
                          ____, ____, ____,       ____, ____, ____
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
