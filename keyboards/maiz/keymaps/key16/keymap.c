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

// thumbs 
#define C_TAB  LCTL_T(KC_TAB)
#define G_ENT GUI_T(KC_ENT)
#define S_SPC LSFT_T(KC_SPC)
#define A_BSPC LALT_T(KC_BSPC)

// pinkies
#define NAV_ESC LT(_NAV, KC_ESC)
#define NUM_DEL LT(_NUM,KC_DEL)

// macros
#define UNDO  G(KC_Z)
#define CUT  G(KC_X)
#define COPY  G(KC_C)
#define PASTE  G(KC_V)
#define SAVE  G(KC_S)
#define STOP  C(KC_C)

// letters
const uint16_t PROGMEM CB_B[] = { KC_A , KC_H , COMBO_END};
const uint16_t PROGMEM CB_C[] = { KC_A , KC_T , COMBO_END};
const uint16_t PROGMEM CB_F[] = { KC_H , KC_T , COMBO_END};
const uint16_t PROGMEM CB_G[] = { KC_D , KC_R , COMBO_END};
const uint16_t PROGMEM CB_J[] = { KC_U , KC_I , COMBO_END};
const uint16_t PROGMEM CB_K[] = { KC_U , KC_O , COMBO_END};
const uint16_t PROGMEM CB_M[] = { KC_N , KC_E , COMBO_END};
const uint16_t PROGMEM CB_P[] = { KC_O , KC_I , COMBO_END};
const uint16_t PROGMEM CB_Q[] = { KC_S , KC_D , KC_R, COMBO_END};
const uint16_t PROGMEM CB_V[] = { KC_S , KC_D , COMBO_END};
const uint16_t PROGMEM CB_W[] = { KC_S , KC_R , COMBO_END};
const uint16_t PROGMEM CB_X[] = { KC_E , KC_L , COMBO_END};
const uint16_t PROGMEM CB_Y[] = { KC_N , KC_L , COMBO_END};
const uint16_t PROGMEM CB_Z[] = { KC_N , KC_E , KC_L, COMBO_END};

// combos
const uint16_t PROGMEM LR_MAC[] = { G_ENT,C_TAB, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {
    COMBO(LR_MAC, OSL(_MAC)),
    COMBO(CB_B , KC_B),
    COMBO(CB_C , KC_C),
    COMBO(CB_F , KC_F),
    COMBO(CB_G , KC_G),
    COMBO(CB_J , KC_J),
    COMBO(CB_K , KC_K),
    COMBO(CB_M , KC_M),
    COMBO(CB_P , KC_P),
    COMBO(CB_Q , KC_Q),
    COMBO(CB_V , KC_V),
    COMBO(CB_W , KC_W),
    COMBO(CB_X , KC_X),
    COMBO(CB_Y , KC_Y),
    COMBO(CB_Z , KC_Z),
};


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_AL1] = LAYOUT  (
        ____, ____, ____, ____, ____,       ____, ____, ____, ____, ____,
        ____, KC_S, KC_D, KC_R, ____,       ____, KC_U, KC_I, KC_O, ____,
        NAV_ESC, KC_A, KC_T, KC_H, ____,       ____, KC_N, KC_E,  KC_L, NUM_DEL,
                          ____, C_TAB, G_ENT,       S_SPC, A_BSPC, ____
  )

  ,[_NUM] = LAYOUT( 
        ____, ____, ____, ____, ____,       ____, ____, ____, ____, ____,
        ____, KC_4, KC_5, KC_6, ____,        ____, KC_MINS, KC_EQL, KC_0, ____,
        ____, KC_1, KC_2, KC_3, ____,      ____, KC_7, KC_8, KC_9, ____,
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
        ____, KC_PGUP, KC_UP, JON, ____,       ____, KC_BTN1, KC_MS_U, KC_BTN2, ____,
        ____, KC_LEFT, KC_DOWN, KC_RIGHT, ____,       ____, KC_MS_L, KC_MS_D, KC_MS_R, ____,
                    ____, ____, ____,       ____, ____, ____
  )

  ,[_MAC] = LAYOUT( 
        ____, ____, ____, ____, ____,       ____, ____, ____, ____, ____,
        ____, UNDO, SAVE, STOP, ____,       ____, KC_RCBR, KC_RBRC, KC_RPRN, ____,
        ____, CUT, COPY, PASTE, ____,       ____, KC_LCBR, KC_LBRC, KC_LPRN, ____,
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
