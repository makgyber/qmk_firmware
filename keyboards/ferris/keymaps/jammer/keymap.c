// this is the style you want to emulate.
// This is the canonical layout file for the Quantum project. If you want to add another keyboard,

#include QMK_KEYBOARD_H

// Each layer gets a name for readability, which is then used in the keymap matrix below.
// The underscores don't mean anything - you can have a layer called STUFF or any other name.
// Layer names don't all need to be of the same length, obviously, and you can also skip them
// entirely and just use numbers.

enum ferris_layers {
  _QWERTY,
  _COLE,
  _LOWER,
  _RAISE
};

enum custom_keycodes {
    JON = SAFE_RANGE
};

#define KC_ALTS LALT_T(KC_S)
#define KC_ALTL LALT_T(KC_L)

#define KC_LCTA LSFT_T(KC_A)
#define KC_RCLN RSFT_T(KC_SCLN)

#define KC_RSFK RCTL_T(KC_K)
#define KC_LSFD LCTL_T(KC_D)

#define KC_SPM1 LSFT_T(KC_SPC)
#define KC_BSM2 LT(2, KC_BSPC)
#define KC_GUTA GUI_T(KC_ENT)
#define KC_CLGV CTL_T(KC_TAB)



const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [_QWERTY] = LAYOUT( /* QWERTY */
    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,            KC_Y,    KC_U,  KC_I,    KC_O,   KC_P,
    KC_A, KC_S,    KC_D,    KC_F,    KC_G,            KC_H,    KC_J,  KC_K,    KC_L,   KC_SCLN,
    LT(3, KC_Z), LSFT_T(KC_X),    KC_C,    KC_V,    KC_B,            KC_N,    KC_M,  GUI_T(KC_COMM), LALT_T(KC_DOT), KC_ENT,
                                    KC_CLGV, KC_GUTA, KC_SPM1, KC_BSM2
  ),

  [_COLE] = LAYOUT( /* QWERTY */
    KC_Q,       KC_W,   KC_F,   KC_P,  KC_B,      KC_J,  KC_L,  KC_U,      KC_Y,   KC_SCLN,
    KC_A,       KC_R,   KC_S,   KC_T,  KC_G,      KC_M,  KC_N,  KC_E,  KC_I,  KC_O,      
    LT(3, KC_Z), LSFT_T(KC_X),  KC_C,   KC_D,  KC_V,      KC_K,  KC_H,  KC_COMM, LALT_T(KC_DOT), KC_ENT,
                                    KC_CLGV, KC_GUTA, KC_SPM1, KC_BSM2
  ),

  [_LOWER] = LAYOUT( /* [> LOWER <] */
    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,            KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
    KC_LSFT, KC_MS_L, KC_MS_D, KC_MS_U, KC_MS_R,          KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_QUOT,
    KC_TRNS, DF(_QWERTY), DF(_COLE), KC_BTN1, KC_BTN2,         KC_MINS, KC_EQL,  KC_LBRC, KC_RBRC, KC_SLSH,
                                    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS  
  ),

  [_RAISE] = LAYOUT( /* [> RAISE <] */
    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,           KC_F6,   KC_F7,   KC_F8,   KC_F9,   JON,
    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,           KC_MINS, KC_EQL,  KC_LBRC, KC_RBRC, KC_PIPE,
    KC_TRNS, KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT,        KC_UNDS, KC_PLUS, KC_TILD, KC_GRV, KC_BSLS,
                                    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
  )
};

enum combo_events {
  QW_ESC,
  VB_BSPC,
  VC_SPC
};

const uint16_t PROGMEM esc_combo[] = {KC_W, KC_Q, COMBO_END};
const uint16_t PROGMEM bspc_combo[] = {KC_V, KC_B, COMBO_END};
const uint16_t PROGMEM spc_combo[] = {KC_V, KC_C, COMBO_END};


combo_t key_combos[COMBO_COUNT] = {
  [QW_ESC] = COMBO(esc_combo, KC_ESC),
  [VB_BSPC] = COMBO(bspc_combo, KC_BSPC),
  [VC_SPC] = COMBO(spc_combo, KC_SPC),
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
    }
    return true;
}