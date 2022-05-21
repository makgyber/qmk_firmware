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


enum custom_layers {
  _QWERTY,
  _AKIN,
  _NUM,
  _NAV,
  _NUMPAD,
  _MACRO, 
};

enum custom_keycodes {
    JON = SAFE_RANGE, 
    ARROW, 
    DARROW
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

 [_QWERTY] = LAYOUT( /* QWERTY */
    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
    LT(_NUMPAD, KC_A),    KC_S,    KC_D,    KC_F,    KC_G,        KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,
    LCTL_T(KC_Z),    LALT_T(KC_X),  LSFT_T(KC_C),    KC_V,    KC_B,        KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_ENT, 
             _______,  LT(_NAV,KC_SPC),GUI_T(KC_ENT), LT(_MACRO, KC_TAB),       LT(_NAV, KC_DEL),  LSFT_T(KC_SPC),  LT(_NUM, KC_BSPC), _______,
             _______, _______, _______, _______,       _______, _______, _______, _______
  )

  ,[_AKIN] = LAYOUT( 
    KC_Q,KC_W, KC_Y, KC_G, KC_COMMA,          KC_DOT ,  KC_L, KC_U, KC_P,  KC_Z, 
    KC_A, KC_S, KC_I,  KC_N,  KC_D,            KC_F , KC_H, KC_E,  KC_R, KC_O,   
    LCTL_T(KC_J), LALT_T(KC_V), LSFT_T(KC_C), KC_B , KC_SCLN,          KC_SLSH , KC_M, KC_K, KC_X, KC_ENT,
        _______, LT(_NAV, KC_T), GUI_T(KC_ENT), LT(_MACRO, KC_TAB),       LT(_NUMPAD, KC_DEL),LSFT_T(KC_SPC), LT(_NUM, KC_BSPC),    _______ ,
                        _______, _______, _______, _______,       _______, _______, _______, _______
  )
  
  ,[_NUM] = LAYOUT(
    KC_EXLM,   KC_AT,    KC_HASH,   KC_DLR,  KC_PERC,  KC_CIRC, KC_AMPR,  KC_ASTR,   KC_LPRN,   KC_RPRN, 
    KC_1,       KC_2,    KC_3,      KC_4,    KC_5,        KC_6,    KC_7,    KC_8,    KC_9,    KC_0,              
    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,             KC_PIPE,  KC_GRV, KC_TILD,  KC_SLSH, KC_QUES,
                        _______, _______, _______, _______,       _______, _______, _______, _______ ,
                        _______, _______, _______, _______,       _______, _______, _______, _______
  )
  
  ,[_NAV] = LAYOUT(
    KC_ESC, KC_DEL, KC_UP, JON, KC_BSPC,            KC_GRV,KC_PIPE, KC_UNDS, KC_PLUS, KC_DQUO,
    KC_TAB,  KC_LEFT,  KC_DOWN,  KC_RGHT, ARROW,           KC_LCBR, KC_RCBR, KC_MINS, KC_EQL, KC_QUOT,
    KC_LCTL, KC_LSFT, KC_BTN1, KC_BTN2, DARROW,         KC_LBRC, KC_RBRC, KC_BSLS, KC_RGUI, KC_RCTL,
                        _______, _______, _______, _______,       _______, _______, _______, _______,
                        _______, _______, _______, _______,       _______, _______, _______, _______
  ) 

 ,[_NUMPAD] = LAYOUT(
    KC_LALT, KC_4,   KC_5,  KC_6,  KC_EQL,            KC_F1,   KC_F2,  KC_F3,  KC_F4,    KC_F5,
    _______, KC_1,   KC_2,  KC_3,  KC_0,              KC_F6,   KC_F7,  KC_F8,  KC_F9,    KC_F10,              
    KC_LCTL, KC_7,   KC_8,  KC_9,  KC_MINS,            KC_F11,  KC_F12, KC_F13, _______, _______,
                        _______, _______, _______, _______,       _______, _______, _______, _______ ,
                        _______, _______, _______, _______,       _______, _______, _______, _______
  )

 ,[_MACRO] = LAYOUT(
    _______, _______, _______, DF(_QWERTY), DF(_AKIN),       _______, _______, KC_MS_U, _______, _______,
    G(KC_A), G(KC_S), C(KC_C), _______, _______,             _______, KC_MS_L, KC_MS_D, KC_MS_R, _______,              
    G(KC_Z), G(KC_X), G(KC_C), G(KC_V), _______,             _______, KC_BTN1, KC_BTN2, _______, _______,  
                        _______, _______, _______, _______,       _______, _______, _______, _______ ,
                        _______, _______, _______, _______,       _______, _______, _______, _______
  )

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