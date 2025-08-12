// this is the style you want to emulate.
// This is the canonical layout file for the Quantum project. If you want to add another keyboard,

#include QMK_KEYBOARD_H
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
        LT(5,KC_A) ,       KC_S, KC_D  , KC_F ,  KC_G  ,                              KC_H ,  KC_J  , KC_K   ,   KC_L ,  KC_SCLN ,
        LCTL_T(KC_Z),    LALT_T(KC_X),    LSFT_T(KC_C),       KC_V,   KC_B ,    KC_N  ,    RGUI_T(KC_M),    RSFT_T(KC_COMMA), RALT_T(KC_DOT),  RCTL_T(KC_ENTER),
                                            LT(3, KC_SPC), LGUI_T(KC_ENT),         RSFT_T(KC_SPC),   LT(4, KC_BSPC)
    )
    ,
    [1] = LAYOUT_split_3x5_2(
       KC_B ,   KC_W  ,  KC_D   , KC_L, KC_Q  ,                             KC_Z  ,   KC_U,    KC_O   ,  KC_Y  ,KC_P,
        LT(5,KC_C) ,  KC_S  , KC_T,   KC_H , KC_K   ,                             KC_J    , KC_A   ,   KC_E ,  KC_I, KC_N   ,
        LCTL_T(KC_V ),    LALT_T(KC_F),    LSFT_T(KC_G),   KC_M   , KC_X   ,      KC_SCLN  ,    RGUI_T(KC_R),    RSFT_T(KC_COMMA), RALT_T(KC_DOT),  RCTL_T(KC_ENTER),
                                            LT(3, KC_SPC), LGUI_T(KC_ENT),         RSFT_T(KC_SPC),   LT(4, KC_BSPC)
    )
    ,
    [2] = LAYOUT_split_3x5_2(
        KC_Z,    KC_C,  KC_W  ,  KC_B  , KC_J  ,                               KC_MINUS,      KC_M,  KC_U  , KC_QUOT ,   KC_Q,
        LT(5,KC_D) ,  KC_S, KC_T  , KC_H ,  KC_K  ,                              KC_V ,  KC_N  , KC_I   ,   KC_A ,  KC_O ,
        LCTL_T(KC_F),    LALT_T(KC_G),    LSFT_T(KC_P),       KC_R,   KC_SCLN ,      KC_X  ,    RGUI_T(KC_L),    RSFT_T(KC_Y), RALT_T(KC_DOT),  RCTL_T(KC_ENTER),
                                            LT(3, KC_E), LGUI_T(KC_ENT),         RSFT_T(KC_SPC),   LT(4, KC_BSPC)
    )
    ,
    [3] = LAYOUT_split_3x5_2(
        KC_ESC,    KC_DEL,    KC_UP,    KC_MUTE,    SS_JON99,                               KC_BSLS,    KC_PIPE,    KC_UNDS,    KC_PLUS,    KC_DQUO,
        KC_TAB,    KC_LEFT,    KC_DOWN,    KC_RIGHT,    SS_ARROW,                               KC_LCBR,    KC_RCBR,    KC_MINS,    KC_EQL,    KC_QUOT,
        KC_LCTL,    KC_LALT,    KC_LSFT,    KC_GRV,    SS_DARROW,                               KC_LBRC,  KC_RBRC, KC_BSLS, KC_RALT, KC_RCTL,
                                            KC_TRNS, KC_TRNS,         KC_TRNS,   KC_TRNS
    )
    ,[4] = LAYOUT_split_3x5_2(
        KC_EXLM,   KC_AT,    KC_HASH,   KC_DLR,  KC_PERC,                KC_CIRC, KC_AMPR,KC_ASTR,  KC_LPRN, KC_RPRN,
        KC_1,       KC_2,    KC_3,      KC_4,    KC_5,                  KC_6,  KC_7,  KC_8,   KC_9, KC_0,
        KC_LCTL,    KC_LALT,    KC_LSFT,    KC_VOLU,    KC_VOLD,          KC_LT,   KC_GT,  KC_TILD,  KC_SLSH,         KC_QUES,
                                            KC_TRNS, KC_TRNS,         KC_TRNS,   KC_TRNS
    ),
     [5] = LAYOUT_split_3x5_2( /* [> NUMPAD <] */

    _______,  KC_7,  KC_8,  KC_9, KC_EQL,              KC_F1,  KC_F2, KC_F3, KC_F4,  KC_F5,
    _______,  KC_4,  KC_5,  KC_6, KC_MINS,                 KC_F6,  KC_F7, KC_F8, KC_9, KC_F10,
    _______,  KC_1,  KC_2, KC_3, KC_0,               DF(0), DF(1), DF(2), KC_F11, KC_F12,
     KC_TRNS, KC_TRNS,         KC_TRNS,   KC_TRNS
     )
};
