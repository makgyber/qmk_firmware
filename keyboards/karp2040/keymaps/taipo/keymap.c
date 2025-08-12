// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM c_b[] = {KC_R, KC_S, COMBO_END};
const uint16_t PROGMEM c_c[] = {KC_O, KC_E, COMBO_END};
const uint16_t PROGMEM c_d[] = {KC_A, KC_E, COMBO_END};
const uint16_t PROGMEM c_f[] = {KC_T, KC_S, COMBO_END}; 
const uint16_t PROGMEM c_g[] = {KC_R, KC_T, COMBO_END};
const uint16_t PROGMEM c_h[] = {KC_N, KC_E, COMBO_END}; 
const uint16_t PROGMEM c_j[] = {KC_A, KC_I, COMBO_END}; 
const uint16_t PROGMEM c_k[] = {KC_O, KC_T, COMBO_END}; 
const uint16_t PROGMEM c_l[] = {KC_A, KC_O, COMBO_END};
const uint16_t PROGMEM c_m[] = {KC_A, KC_T, COMBO_END}; 
const uint16_t PROGMEM c_p[] = {KC_S, KC_I, COMBO_END}; 
const uint16_t PROGMEM c_q[] = {KC_A, KC_N, COMBO_END}; 
const uint16_t PROGMEM c_u[] = {KC_O, KC_N, COMBO_END}; 
const uint16_t PROGMEM c_v[] = {KC_S, KC_E, COMBO_END};
const uint16_t PROGMEM c_w[] = {KC_R, KC_E, COMBO_END};
const uint16_t PROGMEM c_x[] = {KC_R, KC_N, COMBO_END}; 
const uint16_t PROGMEM c_y[] = {KC_I, KC_T, COMBO_END};
const uint16_t PROGMEM c_z[] = {KC_R, KC_I, COMBO_END};
const uint16_t PROGMEM c_ent[] = {KC_A, KC_O, KC_N, COMBO_END};
const uint16_t PROGMEM c_tab[] = {KC_R, KC_S, KC_I, COMBO_END};
const uint16_t PROGMEM c_gui[] = {KC_T, KC_E, COMBO_END};
const uint16_t PROGMEM c_ctl[] = {KC_A, KC_R, COMBO_END};
const uint16_t PROGMEM c_alt[] = {KC_S, KC_O, COMBO_END};

combo_t key_combos[] = {
    COMBO(c_b, KC_B),
    COMBO(c_c, KC_C), 
    COMBO(c_d, KC_D), 
    COMBO(c_f, KC_F), 
    COMBO(c_g, KC_G), 
    COMBO(c_h, KC_H), 
    COMBO(c_j, KC_J), 
    COMBO(c_k, KC_K), 
    COMBO(c_l, KC_L),     
    COMBO(c_m, KC_M), 
    COMBO(c_p, KC_P), 
    COMBO(c_q, KC_Q), 
    COMBO(c_u, KC_U), 
    COMBO(c_v, KC_V), 
    COMBO(c_w, KC_W), 
    COMBO(c_x, KC_X), 
    COMBO(c_y, KC_Y), 
    COMBO(c_z, KC_Z),

    COMBO(c_ent, KC_ENTER),   
    COMBO(c_tab, KC_TAB),   
    COMBO(c_gui, OSM(MOD_LGUI)),
    COMBO(c_ctl, OSM(MOD_LCTL)),    
    COMBO(c_alt, OSM(MOD_LALT)),          
};



const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
     /*
      * ┌───┬───┬───┬───┐       ┌───┬───┬───┬───┐
      * │ R │ S │ I │ T │       │ T │ I │ S │ R │
      * ├───┼───┼───┼───┤       ├───┼───┼───┼───┤
      * │ A │ O │ N │ E │       │ E │ N │ O │ A │
      * └───┴───┴───┴───┘       └───┴───┴───┴───┘
      *               ┌───┐           ┌───┐
      *               │Spc├───┐   ┌───┤Bsp│
      *               └───┤Ent│   │Ent├───┘
      *                   └───┘   └───┘
      */
    [0] = LAYOUT_split_artsy(
        KC_R,    KC_S,   KC_I,  KC_T,                   KC_T,  KC_I,       KC_S,    KC_R,
        KC_A,    KC_O,   KC_N,     KC_E,                    KC_E,  KC_N,    KC_O,  KC_A,
                    KC_BSPC,     KC_SPC,         KC_SPC,    KC_BSPC            
                                                 
    )
}; 

