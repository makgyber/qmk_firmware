// This is the Dvorak-friendly layout for the Mitosis by CarVac (/u/CarVac)
// It features space on the left thumb, shift on the right thumb, a
//  number layer with all the numbers on the home row, and a function layer
//  that provides mouse keys among other things.

#include QMK_KEYBOARD_H

//Mousekeys
#define MOUSEKEY_DELAY 300
#define MOUSEKEY_INTERNAL 50
#define MOUSEKEY_MAX_SPEED 20
#define MOUSEKEY_TIME_TO_MAX 30
#define MOUSEKEY_WHEEL_MAX_SPEED 8
#define MOUSEKEY_WHEEL_TIME_TO_MAX 40

#define KC_SPM1 LSFT_T(KC_SPC)
#define KC_BSM2 LT(2, KC_BSPC)
#define KC_GUTA GUI_T(KC_ENT)
#define KC_CLGV LT(3, KC_TAB)

enum custom_layers {
  _QWERTY,
  _AKIN,
  _LOWER,
  _RAISE
};

enum custom_keycodes {
    JON = SAFE_RANGE, 
    ARROW, 
    DARROW
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

 [_QWERTY] = LAYOUT( /* QWERTY */
    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,            KC_Y,   KC_U,   KC_I,    KC_O,   KC_P,
    KC_A, KC_S,    KC_D,    KC_F,    KC_G,               KC_H,    KC_J,  KC_K,    KC_L,   KC_SCLN,
    CTL_T(KC_Z), LALT_T(KC_X), KC_C, LSFT_T(KC_V),  KC_B,            KC_N,    KC_M,  KC_COMM, LALT_T(KC_DOT), CTL_T(KC_ENT),
               KC_GUTA,KC_CLGV, _______, _______,           KC_SPM1, KC_BSM2,_______, _______,
                _______, _______, _______, _______,         _______, _______, _______, _______
  ),

  [_AKIN] = LAYOUT( /* QWERTY */
    KC_P, KC_W,  KC_D, KC_F, KC_Q,         LALT_T(KC_DOT),   KC_J,  KC_U,  KC_Y,    KC_SCLN,   
    KC_A, KC_S,   KC_R, KC_T,  KC_G,      KC_H,  KC_N, KC_E,   KC_O, KC_I,        
    CTL_T(KC_Z), LALT_T(KC_X), KC_C, KC_V, KC_B,     KC_COMM,  KC_M, KC_L,  KC_K,  CTL_T(KC_ENT),
                KC_GUTA,KC_CLGV, _______, _______,          KC_SPM1, KC_BSM2,_______, _______,
                _______, _______, _______, _______,         _______, _______, _______, _______
  ),

  [_LOWER] = LAYOUT( /* [> LOWER <] */
    KC_EXLM,   KC_AT,    KC_HASH,   KC_DLR,  KC_PERC,         KC_CIRC, KC_AMPR,  KC_ASTR,   KC_LPRN,   KC_RPRN,   
    KC_1,       KC_2,    KC_3,      KC_4,    KC_5,            KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
    KC_RCTL,  KC_RALT,   KC_LGUI,   KC_LSFT, KC_BTN1,          KC_LT,   KC_GT,  KC_TILD,  KC_SLSH, KC_QUES,
                                    _______, _______, _______, _______,       _______, _______, _______, _______,
                                    _______, _______, _______, _______,       _______, _______, _______, _______
  ),

  [_RAISE] = LAYOUT( /* [> RAISE <] */
    KC_ESC,    KC_DEL,   KC_UP,  KC_GRV,  JON,            KC_LBRC, KC_RBRC,  KC_UNDS, KC_PLUS, KC_DQUO,
    KC_PIPE,   KC_LEFT,  KC_DOWN,  KC_RGHT, ARROW,        KC_LCBR, KC_RCBR, KC_MINS, KC_EQL, KC_QUOT,
    KC_LCTL,   DF(_QWERTY), DF(_AKIN), KC_SPC,   DARROW,    KC_BSLS, KC_RSFT,  KC_RGUI, KC_RALT, KC_RCTL,
                                    _______, _______, _______, _______,       _______, _______, _______, _______,
                                    _______, _______, _______, _______,       _______, _______, _______, _______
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