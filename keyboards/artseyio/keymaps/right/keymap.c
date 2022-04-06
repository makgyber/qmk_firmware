/* Copyright 2022 Jon Mereria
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
#include "combo_def.c"

combo_t key_combos[COMBO_COUNT] = {
#include "keycombos.h"
};


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

 [_BASE] = LAYOUT( 
    CB_A,   KC_R,  KC_T,   CB_S,
    CB_E,   KC_Y,  KC_I,   CB_O
  ),

  [_NUM] = LAYOUT( 
    KC_1,   KC_2,  KC_3, _______,
    KC_4,   KC_5,  KC_6, _______ 
  ),

  [_NAV] = LAYOUT(
    KC_HOME,    KC_UP,   KC_END,  DF(_BASE),
    KC_LEFT,   KC_DOWN,  KC_RIGHT, DF(_MOUSE)
  ),

  [_MOUSE] = LAYOUT( 
    KC_MS_BTN1, KC_MS_U,KC_MS_BTN2, DF(_BASE),
    KC_MS_L, KC_MS_D,KC_MS_R, DF(_NAV)
  ),

  [_ENC] = LAYOUT( 
    _______, KC_LPRN, KC_LBRC, KC_LCBR,
    CB_RUN, KC_RPRN, KC_RBRC, KC_RCBR
  ),

  [_SYM] = LAYOUT(
    KC_PIPE, KC_BSLS,KC_SCLN, KC_GRV,
    _______, KC_QUES,KC_MINS, KC_EQL
  ),

  [_AKIN] = LAYOUT(
    JON    , ARROW  , DARROW , HOME,
    KC_MUTE, KC_VOLD, KC_VOLU, _______
  ),

  [_ACTS] = LAYOUT( 
    CB_SAVE, KC_F2  , KC_F12 , DF(_BASE),
    CB_UNDO, CB_CUT, CB_COPY, CB_PASTE
  ),

};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case JON:
            if (record->event.pressed) {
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
        case HOME:
            if (record->event.pressed) {
                // when keycode QMKURL is pressed
                SEND_STRING("~/");
            } else {
                // when keycode QMKURL is released
            }
            break;
    }
    return true;
}