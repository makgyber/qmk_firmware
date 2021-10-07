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

// //MAKE SURE THESE ARE INCLUDED
#include "artsey.h"
#include "keymap_combo.h"
#include "artsey.c"

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

[_A_BASE] = LAYOUT(
_______,_______,_______,_______,_______,
_______,_______,_______,_______,_______,
A_BASE_S,A_BASE_T,A_BASE_R,A_BASE_A, _______,
_______,A_BASE_A,A_BASE_R,A_BASE_T,A_BASE_S,
A_BASE_O,A_BASE_I,A_BASE_Y,A_BASE_E, _______,
_______,A_BASE_E,A_BASE_Y,A_BASE_I,A_BASE_O,
_______,_______,_______,_______,_______,
_______
),

[_A_NUM] = LAYOUT(
_______,_______,_______,_______,_______,
_______,_______,_______,_______,_______,
A_NUM_S,A_NUM_T,A_NUM_R,A_NUM_A,_______,
_______,A_NUM_A,A_NUM_R,A_NUM_T,A_NUM_S,
A_NUM_O,A_NUM_I,A_NUM_Y,A_NUM_E,_______,
_______,A_NUM_E,A_NUM_Y,A_NUM_I,A_NUM_O,
_______,_______,_______,_______,_______,

_______
),

[_A_NAV] = LAYOUT(
    _______,_______,_______,_______,_______,
_______,_______,_______,_______,_______,
A_NAV_S,A_NAV_T,A_NAV_R,A_NAV_A,_______,
_______,A_NAV_A,A_NAV_R,A_NAV_T,A_NAV_S,
A_NAV_O,A_NAV_I,A_NAV_Y,A_NAV_E,_______,
_______,A_NAV_E,A_NAV_Y,A_NAV_I,A_NAV_O,
_______,_______,_______,_______,_______,
_______
),

[_A_SYM] = LAYOUT(
    _______,_______,_______,_______,_______,
_______,_______,_______,_______,_______,
A_SYM_S,A_SYM_T,A_SYM_R,A_SYM_A,_______,
_______,A_SYM_A,A_SYM_R,A_SYM_T,A_SYM_S,
A_SYM_O,A_SYM_I,A_SYM_Y,A_SYM_E,_______,
_______,A_SYM_E,A_SYM_Y,A_SYM_I,A_SYM_O,
_______,_______,_______,_______,_______,
_______
),

[_A_BRAC] = LAYOUT(
    _______,_______,_______,_______,_______,
_______,_______,_______,_______,_______,
A_BRAC_S,A_BRAC_T,A_BRAC_R,A_BRAC_A,_______,
_______,A_BRAC_A,A_BRAC_R,A_BRAC_T,A_BRAC_S,
A_BRAC_O,A_BRAC_I,A_BRAC_Y,A_BRAC_E,_______,
_______,A_BRAC_E,A_BRAC_Y,A_BRAC_I,A_BRAC_O,
_______,_______,_______,_______,_______,
_______
),

[_A_MOU] = LAYOUT(
    _______,_______,_______,_______,_______,
_______,_______,_______,_______,_______,  
A_MOU_S,A_MOU_T,A_MOU_R,A_MOU_A,_______,
_______,A_MOU_A,A_MOU_R,A_MOU_T,A_MOU_S,
A_MOU_O,A_MOU_I,A_MOU_Y,A_MOU_E,_______,
_______,A_MOU_E,A_MOU_Y,A_MOU_I,A_MOU_O,
_______,_______,_______,_______,_______,
_______
),

[_A_CUSTOM] = LAYOUT(
    _______,_______,_______,_______,_______,
_______,_______,_______,_______,_______,  
A_CUSTOM_S,A_CUSTOM_T,A_CUSTOM_R,A_CUSTOM_A,_______,
_______,A_CUSTOM_A,A_CUSTOM_R,A_CUSTOM_T,A_CUSTOM_S,
A_CUSTOM_O,A_CUSTOM_I,A_CUSTOM_Y,A_CUSTOM_E,_______,
_______,A_CUSTOM_E,A_CUSTOM_Y,A_CUSTOM_I,A_CUSTOM_O,
_______,_______,_______,_______,_______,
_______
),


};


