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

#pragma once

#include "quantum.h"

#define CB_A LT(_ENC, KC_A)
#define CB_E LT(_SYM, KC_E)
#define CB_S LT(_NUM, KC_S)
#define CB_O LT(_AKIN, KC_O)
#define CB_SAVE G(KC_S)
#define CB_UNDO G(KC_Z)
#define CB_CUT G(KC_X)
#define CB_COPY G(KC_C)
#define CB_PASTE G(KC_V)
#define CB_RUN G(KC_SPC)

enum custom_layers {
  _BASE,
  _NUM,
  _ENC,
  _SYM,
  _NAV,
  _MOUSE,
  _AKIN,
  _ACTS,
};

enum custom_keycodes {
    JON = SAFE_RANGE, 
    ARROW, 
    DARROW,
    HOME,
};


/* This is a shortcut to help you visually see your layout.
 *
 * The first section contains all of the arguments representing the physical
 * layout of the board and position of the keys.
 *
 * The second converts the arguments into a two-dimensional array which
 * represents the switch matrix.
 */
#define LAYOUT( \
    k00,    k01,    k02,    k03, \
    k10,    k11,    k12,    k13    \
) { \
    { k00, k01,   k02, k03 }, \
    { k10, k11,   k12, k13 }  \
}
