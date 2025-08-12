// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

#define _ALPHA1 0
#define _ALPHA2 1
#define _NUM 2
#define _NAV 3
#define _SYM 4
#define _MACRO 5
#define _FN 6

enum custom_keycodes {
  QWERTY = SAFE_RANGE,
  SS_JON,
  SS_ARROW,
  SS_DARROW
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case SS_JON:
            if (record->event.pressed) {
                SEND_STRING("jon99");
            }
            return false;
        case SS_ARROW:
            if (record->event.pressed) {
                SEND_STRING("->");
            }
            return false;
        case SS_DARROW:
            if (record->event.pressed) {
                SEND_STRING("=>");
            }
            return false;
    }

    return true;
}

const rgblight_segment_t PROGMEM red_layer[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 1, HSV_RED}
);

const rgblight_segment_t PROGMEM blue_layer[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 1, HSV_BLUE}
);
const rgblight_segment_t PROGMEM green_layer[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 1, HSV_GREEN}
);
const rgblight_segment_t PROGMEM orange_layer[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 1, HSV_ORANGE}
);
const rgblight_segment_t PROGMEM cyan_layer[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 1, HSV_CYAN}
);
const rgblight_segment_t PROGMEM purple_layer[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 1, HSV_PURPLE}
);
const rgblight_segment_t PROGMEM yellow_layer[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 1, HSV_YELLOW}
);

const rgblight_segment_t PROGMEM off_layer[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 1, 0, 0, 0}
);


const rgblight_segment_t* const PROGMEM my_rgb_layers[] = RGBLIGHT_LAYERS_LIST(
    off_layer,
    cyan_layer,
    green_layer,
    orange_layer,
    red_layer,
    blue_layer,
    purple_layer,
    yellow_layer
);

void keyboard_post_init_user(void) {
    // Enable the LED layers
    rgblight_layers = my_rgb_layers;
}

layer_state_t default_layer_state_set_user(layer_state_t state) {
    rgblight_set_layer_state(0, layer_state_cmp(state, _ALPHA1));

    rgblight_set_layer_state(3, layer_state_cmp(state, _NUM));
    rgblight_set_layer_state(4, layer_state_cmp(state, _NAV));
    rgblight_set_layer_state(2, layer_state_cmp(state, _SYM));
    return state;
}

layer_state_t layer_state_set_user(layer_state_t state) {
    rgblight_set_layer_state(1, layer_state_cmp(state, _ALPHA2));
    rgblight_set_layer_state(3, layer_state_cmp(state, _NUM));
    rgblight_set_layer_state(4, layer_state_cmp(state, _NAV));
    rgblight_set_layer_state(2, layer_state_cmp(state, _SYM));
    rgblight_set_layer_state(5, layer_state_cmp(state, _MACRO));
    return state;
}


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_ALPHA1] = LAYOUT_split_3x5_2(
        KC_P,    KC_W,    KC_R,    KC_A,   KC_F,                               DF(_SYM),    DF(_FN),    DF(_MACRO),    RGB_VAI,    KC_P,
        KC_D,    KC_T,    KC_H,    KC_E,    KC_O,                               RGB_MODE_GRADIENT,    KC_J,    KC_K,    KC_L,    KC_SCLN,
        KC_Y,    KC_S,    KC_N,    KC_I,    KC_U,                               KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,
                          LT(_ALPHA2, KC_SPC), LT(_MACRO, KC_BSPC),           KC_SPC,  KC_ENT
    ),

    [_ALPHA2] = LAYOUT_split_3x5_2(
        KC_Q,    KC_M,    KC_B,    KC_J,    KC_QUOT,                                KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
        KC_V,    KC_C,    KC_L,    KC_Z,    KC_SCLN,                               KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,
        KC_X,    KC_G,    KC_K,    KC_ENT,  KC_DOT,                               KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,
                              LT(_ALPHA2, KC_SPC), LT(_NAV, KC_BSPC),            KC_SPC,  KC_ENT
    ),


    [_NUM] = LAYOUT_split_3x5_2(
        KC_UNDS,    KC_7,    KC_8,    KC_9,    KC_PLUS,                               KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
        KC_MINUS,    KC_4,    KC_5,    KC_6,    KC_EQUAL,                               KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,
        KC_0,    KC_1,    KC_2,    KC_3,    KC_DOT,                               KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,
                                            LSFT_T(KC_SPC), LT(_MACRO, KC_BSPC),           KC_SPC,  KC_ENT
    ),

    [_NAV] = LAYOUT_split_3x5_2(
        KC_ESC,    KC_DEL,    KC_UP,    KC_COMM,    KC_PIPE,                               KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
        KC_TAB,    KC_LEFT,    KC_DOWN, KC_RIGHT,    KC_BSLS,                               KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,
        KC_LCTL,    KC_TILD,    KC_SLSH,    KC_GRV,   KC_QUES,                               KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,
                                            LSFT_T(KC_SPC), LT(_MACRO, KC_BSPC),           KC_SPC,  KC_ENT
    ),


    [_SYM] = LAYOUT_split_3x5_2(
        KC_J,    KC_M,    KC_B,    KC_QUOT,    KC_TAB,                               KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
        KC_V,    KC_C,    KC_L,    KC_Z,    KC_Q,                               KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,
        KC_X,    KC_G,    KC_K,    KC_ENT,    OSM(KC_LGUI),                               KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,
                              LT(_ALPHA2, KC_SPC), LT(_MACRO, KC_BSPC),        KC_SPC,  KC_ENT
    ),

    [_MACRO] = LAYOUT_split_3x5_2(
        DF(_ALPHA1),    DF(_NUM),    DF(_NAV),    DF(_SYM), SS_JON,                             KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
        LGUI(KC_Z),    LGUI(KC_X),    LGUI(KC_C), LGUI(KC_V),    SS_ARROW,                               KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,
        OSM(MOD_LCTL),   OSM(MOD_LALT),   OSM(MOD_LSFT),    OSM(MOD_LGUI),   SS_DARROW,                               KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,
                                            LGUI(KC_Z), LGUI_T(KC_ENT),           KC_SPC,  KC_ENT
    )
};

