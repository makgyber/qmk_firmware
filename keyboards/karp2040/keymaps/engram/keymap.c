// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

#define _QWER 0
#define _BYOU 1
#define _VLHG 2
#define _NAV  3
#define _FN  4

#define KC_CTSC RCTL_T(KC_SCLN)
#define KC_CTLA LCTL_T(KC_A)
#define KC_LSHZ LSFT_T(KC_Z)
#define KC_RLSH RSFT_T(KC_SLSH)
#define KC_SPM2 LT(2, KC_SPC)
#define KC_BSM1 LT(1, KC_BSPC)
#define KC_GUTA GUI_T(KC_TAB)
#define KC_CLGV CTL_T(KC_GRV)

enum custom_keycodes {
  QWERTY = SAFE_RANGE,
  SS_JON99,
  SS_ARROW,
  SS_DARROW
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case SS_JON99:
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

const rgblight_segment_t PROGMEM cyan_layer[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 1, HSV_BLUE}
);
const rgblight_segment_t PROGMEM green_layer[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 1, HSV_GREEN}
);
const rgblight_segment_t PROGMEM orange_layer[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 1, HSV_ORANGE}
);

const rgblight_segment_t* const PROGMEM my_rgb_layers[] = RGBLIGHT_LAYERS_LIST(
    cyan_layer,
    green_layer,
    orange_layer,
    red_layer
);

void keyboard_post_init_user(void) {
    // Enable the LED layers
    rgblight_layers = my_rgb_layers;
}


layer_state_t default_layer_state_set_user(layer_state_t state) {
    rgblight_set_layer_state(0, layer_state_cmp(state, _BYOU));
    rgblight_set_layer_state(1, layer_state_cmp(state, _VLHG));
    return state;
}

layer_state_t layer_state_set_user(layer_state_t state) {
    rgblight_set_layer_state(2, layer_state_cmp(state, _NAV));
    rgblight_set_layer_state(3, layer_state_cmp(state, _FN));
    return state;
}


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
     /*
      * ┌───┬───┬───┬───┬───┐       ┌───┬───┬───┬───┬───┐
      * │ B │ Y │ O │ U │ ' │       │ " │ L │ D │ W │ V │
      * ├───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┤
      * │ C │ I │ E │ A │ , │       │ . │ H │ T │ S │ N │
      * ├───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┤
      * │ G │ X │ J │ K │ Q │       │ Z │ R │ M │ F │ P │
      * └───┴───┴───┴───┴───┘       └───┴───┴───┴───┴───┘
      *               ┌───┐           ┌───┐
      *               │Bsp├───┐   ┌───┤Ent│
      *               └───┤Tab│   │Spc├───┘
      *                   └───┘   └───┘
      */
      [0] = LAYOUT_split_3x5_2(
        KC_Q,    KC_W,  KC_E  ,  KC_R  , KC_T  ,                               KC_Y,      KC_U,  KC_I  , KC_O ,   KC_P ,
        KC_A,       KC_S, KC_D  , KC_F ,  KC_G  ,                              KC_H ,  KC_J  , KC_K   ,   KC_L ,  KC_SCLN ,
        LCTL_T(KC_Z),    LALT_T(KC_X),    LSFT_T(KC_C),       KC_V,   KC_B ,    KC_N  ,    RGUI_T(KC_M),    RSFT_T(KC_COMMA), RALT_T(KC_DOT),  RCTL_T(KC_ENTER),
                                            LT(3, KC_SPC), LGUI_T(KC_ENT),         RSFT_T(KC_SPC),   LT(4, KC_BSPC)
    )
    ,
    [1] = LAYOUT_split_3x5_2(
        KC_B,    KC_Y,    KC_O,    KC_U,    KC_QUOT,                               KC_SCLN,    KC_L,    KC_D,    KC_W,    KC_V,
        KC_C,    KC_I,    KC_E,    KC_A,    KC_COMMA,                               KC_DOT,    KC_H,    KC_T,    KC_S,    KC_N,
        LCTL_T(KC_G),    LALT_T(KC_X),    LSFT_T(KC_J),    KC_K,    KC_Q,                               KC_Z,    RGUI_T(KC_R),    RSFT_T(KC_M), RALT_T(KC_F),  RCTL_T(KC_P),
                                            LT(3, KC_SPC), LGUI_T(KC_ENT),         RSFT_T(KC_SPC),   LT(4, KC_BSPC)
    )
    ,
    [2] = LAYOUT_split_3x5_2(
        KC_V,    KC_L,  KC_H  ,  KC_G  , KC_K  ,                               KC_Q,      KC_F,  KC_O  , KC_U ,   KC_J ,
        KC_S,  KC_R, KC_N  , KC_T ,  KC_B  ,                              KC_Y ,  KC_C  , KC_A   ,   KC_E ,  KC_I ,
        LCTL_T(KC_Z),    LALT_T(KC_X),    LSFT_T(KC_M),       KC_D,   KC_P ,      KC_SCLN  ,    RGUI_T(KC_W),    RSFT_T(KC_COMMA), RALT_T(KC_DOT),  RCTL_T(KC_ENTER),
                                            LT(3, KC_SPC), LGUI_T(KC_ENT),         RSFT_T(KC_SPC),   LT(4, KC_BSPC)
    )

    ,[3] = LAYOUT_split_3x5_2(
        KC_ESC,    KC_DEL,    KC_UP,    KC_BSPC,    SS_JON99,                               KC_BSLS,    KC_PIPE,    KC_UNDS,    KC_PLUS,    KC_F5,
        KC_TAB,    KC_LEFT,    KC_DOWN,    KC_RIGHT,    SS_ARROW,                               KC_LCBR,    KC_RCBR,    KC_MINS,    KC_EQL,    KC_0,
        KC_LCTL,    KC_LALT,    KC_LSFT,    KC_GRV,    SS_DARROW,                               KC_LBRC,    KC_RBRC,    KC_TILD, KC_SLSH,  KC_QUES,
                                            KC_TRNS, KC_TRNS,         KC_TRNS,   KC_TRNS
    )
    ,[4] = LAYOUT_split_3x5_2(
        KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,                               KC_1,    KC_2,    KC_3,    KC_4,    KC_5,
        KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,                             KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
        DF(0),    DF(1),    DF(2),    KC_F11,    KC_F12,                                KC_LT,    KC_GT,    KC_TILD, KC_SLSH,  KC_QUES,
                                            KC_TRNS, KC_TRNS,         KC_TRNS,   KC_TRNS
    )
};


