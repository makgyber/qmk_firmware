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
#define KC_BSM2 LT(_NUMROW, KC_BSPC)
#define KC_GUTA GUI_T(KC_ENT)
#define KC_CLGV LT(_NAV, KC_SPC)

enum custom_layers {
  _QWERTY,
  _NUMROW,
  _NAV,
  _NUMPAD,
  _AKIN,
  _AKIN2,
};

enum custom_keycodes {
    JON = SAFE_RANGE, 
    ARROW, 
    DARROW
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

 [_QWERTY] = LAYOUT( /* QWERTY */
    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                 LCTL_T(KC_ENT),  LALT_T(KC_DOT),   KC_COMM, KC_M,  KC_L,  
    LT(_NUMPAD, KC_A), KC_S,    KC_D,    KC_F,    KC_G,                      KC_H,    KC_SPM1, KC_BSM2,   KC_P, KC_N ,
    LCTL_T(KC_Z), LALT_T(KC_X), LSFT_T(KC_C), KC_V,  KC_B,        KC_SCLN,    KC_O,   KC_I,  KC_U,     KC_Y, 
             KC_CLGV, KC_GUTA,  _______, _______,           _______, KC_K,  _______, _______,
                _______, _______,_______, _______,         KC_J, _______, _______, _______
  ),

  [_NUMROW] = LAYOUT( /* [> LOWER <] */
    KC_EXLM,   KC_AT,    KC_HASH,   KC_DLR,  KC_PERC,        KC_QUES, KC_SLSH,   KC_TILD,   KC_GT,    KC_9,
    KC_1,       KC_2,    KC_3,      KC_4,    KC_5,            KC_6,    _______, _______,   KC_RPRN,     KC_LT,  
    KC_MS_L,  KC_MS_D,   KC_MS_U,   KC_MS_R, KC_BTN1,          KC_0,  KC_LPRN,KC_ASTR, KC_AMPR,     KC_CIRC,
                                    _______, _______, _______, _______,       _______,  KC_8,  _______, _______,
                                    _______, _______, _______, _______,       KC_7, _______, _______, _______
  ),

  [_NAV] = LAYOUT( /* [> RAISE <] */
    KC_ESC,    KC_DEL,   KC_UP,  DF(_QWERTY), DF(_AKIN),             KC_RCTL, KC_RALT,  KC_BSLS, KC_RBRC,  KC_EQL,   
    KC_TAB,   KC_LEFT,  KC_DOWN,  KC_RGHT, ARROW,                  KC_LCBR,  _______,_______, KC_DQUO, KC_LBRC, 
    KC_LCTL,  KC_LALT, KC_LSFT,  JON,   DARROW,               KC_QUOT, KC_PLUS,KC_UNDS, KC_PIPE,KC_GRV,
                                    _______, _______, _______, _______,       _______, KC_MINS,_______, _______, 
                                    _______, _______, _______, _______,       KC_RCBR, _______, _______, _______
  ),

  [_NUMPAD] = LAYOUT( /* [> NUMPAD <] */
    _______,  KC_7,  KC_8,  KC_9, KC_EQL,             KC_RCTL, KC_RALT,  KC_BSLS, KC_RBRC,  KC_EQL,   
    _______,  KC_1,  KC_2,  KC_3, KC_0,                  KC_LCBR,  _______,_______, KC_DQUO, KC_LBRC, 
    KC_LCTL,  KC_4,  KC_5,  KC_6, KC_MINS,               KC_QUOT, KC_PLUS,KC_UNDS, KC_PIPE,KC_GRV,
                                    _______, _______, _______, _______,       _______, KC_MINS,_______, _______, 
                                    _______, _______, _______, _______,       KC_RCBR, _______, _______, _______
  ),

  [_AKIN] = LAYOUT( /* COLEMAK-DH-KO */
    LALT_T(KC_W), KC_I, KC_O, KC_U,   LALT_T(KC_C),                               _______, _______, _______, _______,       _______,
    LCTL_T(KC_A), KC_T, KC_E,KC_N ,  LCTL_T(KC_H),               _______, _______, _______, _______,       _______,
    LSFT_T(KC_S), KC_R, KC_D, KC_F, LSFT_T(KC_G),            _______, _______, _______, _______,       _______,
             KC_CLGV, LT(_AKIN2, KC_SPC),  _______, _______,           _______, _______,_______, _______,
                _______, _______,_______, _______,         _______, _______,_______, _______
  ),

  [_AKIN2] = LAYOUT( /* COLEMAK-DH-KO */
    KC_J, KC_K, KC_M,  DF(_QWERTY),KC_ENT,                               _______, _______, _______, _______,       _______,
    KC_V, KC_P, KC_L, KC_COMM, KC_DOT,                   _______, _______, _______, _______,       _______,
    KC_X, KC_Y, KC_B, KC_Z, KC_Q,           _______, _______, _______, _______,       _______,
             _______, _______,_______, _______,           _______, _______,_______, _______,
                _______, _______,_______, _______,         _______, _______,_______, _______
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
    }
    return true;
}