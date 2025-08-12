// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM c_b[] = {KC_O, KC_E, COMBO_END};
const uint16_t PROGMEM c_c[] = {KC_N, KC_E, COMBO_END};
const uint16_t PROGMEM c_d[] = {KC_A, KC_R, KC_T, COMBO_END};
const uint16_t PROGMEM c_f[] = {KC_A, KC_R, COMBO_END}; 
const uint16_t PROGMEM c_g[] = {KC_R, KC_T, COMBO_END};
const uint16_t PROGMEM c_h[] = {KC_I, KC_E, COMBO_END}; 
const uint16_t PROGMEM c_j[] = {KC_S, KC_T, COMBO_END}; 
const uint16_t PROGMEM c_k[] = {KC_O, KC_N, COMBO_END}; 
const uint16_t PROGMEM c_l[] = {KC_I, KC_N, KC_E, COMBO_END};
const uint16_t PROGMEM c_m[] = {KC_O, KC_I, KC_N, COMBO_END}; 
const uint16_t PROGMEM c_p[] = {KC_E, KC_I, KC_O, COMBO_END}; 
const uint16_t PROGMEM c_q[] = {KC_S, KC_T, KC_A, COMBO_END}; 
const uint16_t PROGMEM c_u[] = {KC_I, KC_N, COMBO_END}; 
const uint16_t PROGMEM c_v[] = {KC_S, KC_R, COMBO_END};
const uint16_t PROGMEM c_w[] = {KC_S, KC_A, COMBO_END};
const uint16_t PROGMEM c_x[] = {KC_S, KC_T, KC_R, COMBO_END}; 
const uint16_t PROGMEM c_y[] = {KC_O, KC_I, COMBO_END};
const uint16_t PROGMEM c_z[] = {KC_R, KC_A, KC_S, KC_T, COMBO_END};
const uint16_t PROGMEM c_ent[] = {KC_A, KC_E, COMBO_END};
const uint16_t PROGMEM c_tab[] = {KC_R, KC_A, KC_T, KC_O, COMBO_END};
const uint16_t PROGMEM c_gui[] = {KC_S, KC_N, COMBO_END};
const uint16_t PROGMEM c_ctl[] = {KC_S, KC_E, COMBO_END};
const uint16_t PROGMEM c_alt[] = {KC_S, KC_I, COMBO_END};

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
      * │ S │ T │ R │ A │       │ A │ R │ T │ S │
      * ├───┼───┼───┼───┤       ├───┼───┼───┼───┤
      * │ O │ I │ N │ E │       │ E │ N │ I │ O │
      * └───┴───┴───┴───┘       └───┴───┴───┴───┘
      *               ┌───┐           ┌───┐
      *               │Spc├───┐   ┌───┤Bsp│
      *               └───┤Ent│   │Ent├───┘
      *                   └───┘   └───┘
      */
    [0] = LAYOUT_split_artsy(
        KC_S,    KC_T,   KC_R,  KC_A,                   KC_A,  KC_R,       KC_T,    KC_S,
        KC_O,    KC_I,   KC_N,     KC_E,                    KC_E,  KC_N,    KC_I,  KC_O,
                    KC_BSPC,     LSFT_T(KC_SPC),         LSFT_T(KC_SPC),    KC_BSPC            
                                                 
    )
};
