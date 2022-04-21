#include QMK_KEYBOARD_H

#define ____ KC_TRNS
#define CB_A LT(_ENC, KC_A)
#define CB_E LT(_SYM, KC_E)
#define CB_S LT(_NUM, KC_S)
#define CB_O LT(_AKIN, KC_O)
#define CB_SAVE G(KC_S)
#define CB_UNDO G(KC_Z)
#define CB_CUT G(KC_X)
#define CB_COPY G(KC_C)
#define CB_PASTE G(KC_V)
#define CB_RUN G(KC_SPC)

enum custom_layers {
  _BASE,
  _NUM,
  _ENC,
  _SYM,
  _NAV,
  _MOUSE,
  _AKIN,
  _ACTS,
};

/* LETTERS */
const uint16_t PROGMEM CB_B[] = { CB_E, CB_O, COMBO_END};
const uint16_t PROGMEM CB_C[] = { CB_E, KC_Y, COMBO_END};
const uint16_t PROGMEM CB_D[] = { CB_A, KC_R, KC_T, COMBO_END};
const uint16_t PROGMEM CB_F[] = { CB_A, KC_R,  COMBO_END};
const uint16_t PROGMEM CB_G[] = { KC_R, KC_T, COMBO_END};
const uint16_t PROGMEM CB_H[] = { CB_E, KC_I, COMBO_END};
const uint16_t PROGMEM CB_J[] = { KC_T, CB_S, COMBO_END};
const uint16_t PROGMEM CB_K[] = { KC_Y, CB_O, COMBO_END};
const uint16_t PROGMEM CB_L[] = { CB_E, KC_Y, KC_I, COMBO_END};
const uint16_t PROGMEM CB_M[] = { KC_Y, KC_I, CB_O, COMBO_END};
const uint16_t PROGMEM CB_N[] = { KC_I, CB_O, COMBO_END};
const uint16_t PROGMEM CB_P[] = { CB_E, KC_I, CB_O, COMBO_END};
const uint16_t PROGMEM CB_Q[] = { CB_A, KC_T, CB_S, COMBO_END};
const uint16_t PROGMEM CB_U[] = { KC_Y, KC_I, COMBO_END};
const uint16_t PROGMEM CB_V[] = { KC_R, CB_S, COMBO_END};
const uint16_t PROGMEM CB_W[] = { CB_A, CB_S, COMBO_END};
const uint16_t PROGMEM CB_X[] = { KC_R, KC_T, CB_S, COMBO_END};
const uint16_t PROGMEM CB_Z[] = { CB_A, KC_R, KC_T, CB_S, COMBO_END};

/* numbers */
const uint16_t PROGMEM CB_7[] = { KC_1, KC_2, COMBO_END};
const uint16_t PROGMEM CB_8[] = { KC_2, KC_3, COMBO_END};
const uint16_t PROGMEM CB_9[] = { KC_4, KC_5, COMBO_END};
const uint16_t PROGMEM CB_0[] = { KC_5, KC_6, COMBO_END};

/* SYMBOLS */

const uint16_t PROGMEM CB_ESC[] = { CB_A, KC_R, CB_O, COMBO_END};
const uint16_t PROGMEM CB_QUOT[] = { CB_A, KC_Y, KC_I, COMBO_END};
const uint16_t PROGMEM CB_COMM[] = { CB_A, KC_Y, COMBO_END};
const uint16_t PROGMEM CB_DOT[] = { CB_A, KC_I, COMBO_END};
const uint16_t PROGMEM CB_SLS[] = { CB_A, CB_O, COMBO_END};
const uint16_t PROGMEM CB_TAB[] = { CB_A, KC_R, KC_T, CB_O, COMBO_END};
const uint16_t PROGMEM CB_BSPC[] = { CB_E, KC_R, COMBO_END};
const uint16_t PROGMEM CB_DEL[] = { CB_E, KC_R, KC_T, COMBO_END};

/* MODIFIERS */
const uint16_t PROGMEM CB_SPC[] = { CB_E, KC_Y, KC_I, CB_O, COMBO_END};
const uint16_t PROGMEM CB_SPACE[] = { KC_R, KC_Y, COMBO_END};
const uint16_t PROGMEM CB_ENT[] = { CB_A, CB_E, COMBO_END};
const uint16_t PROGMEM CB_SHIFT[] = { CB_O, CB_S, COMBO_END};
const uint16_t PROGMEM CB_GUI[] = { KC_T, KC_I,  COMBO_END};
const uint16_t PROGMEM CB_CTL[] = { CB_E, CB_S, COMBO_END};
const uint16_t PROGMEM CB_ALT[] = { KC_Y, CB_S, COMBO_END};

/* LAYERS */
const uint16_t PROGMEM goTo_NAVI_combo[] = { CB_E, KC_R, KC_I, COMBO_END};
const uint16_t PROGMEM goTo_MOUSE_combo[] = { CB_E, KC_R, KC_T, CB_O, COMBO_END};
const uint16_t PROGMEM goTo_ACTS_combo[] = { KC_R, KC_Y, KC_T, KC_I, COMBO_END};


enum custom_keycodes {
    JON = SAFE_RANGE, 
    ARROW, 
    DARROW,
    HOME,
};

combo_t key_combos[COMBO_COUNT] = {
/* LETTERS */
    COMBO(CB_B, KC_B),
    COMBO(CB_C, KC_C),
    COMBO(CB_D, KC_D),
    COMBO(CB_F, KC_F),
    COMBO(CB_G, KC_G),
    COMBO(CB_H, KC_H),
    COMBO(CB_J, KC_J),
    COMBO(CB_K, KC_K),
    COMBO(CB_L, KC_L),
    COMBO(CB_M, KC_M),
    COMBO(CB_N, KC_N),
    COMBO(CB_P, KC_P),
    COMBO(CB_Q, KC_Q),
    COMBO(CB_U, KC_U),
    COMBO(CB_V, KC_V),
    COMBO(CB_W, KC_W),
    COMBO(CB_X, KC_X),
    COMBO(CB_Z, KC_Z),

/* NUMBERS */
    COMBO(CB_7, KC_7),
    COMBO(CB_8, KC_8),
    COMBO(CB_9, KC_9),
    COMBO(CB_0, KC_0),

/* SYMBOLS */
    COMBO(CB_ENT, KC_ENT),
    COMBO(CB_ESC, KC_ESC),
    COMBO(CB_QUOT, KC_QUOT),
    COMBO(CB_DOT, KC_DOT),
    COMBO(CB_COMM, KC_COMMA),
    COMBO(CB_SLS, KC_SLSH),
    COMBO(CB_SPC, KC_SPC),
    COMBO(CB_SPACE, KC_SPC),
    COMBO(CB_BSPC, KC_BSPC),
    COMBO(CB_TAB, KC_TAB),
    COMBO(CB_DEL, KC_DEL),

    /* MODIFIERS */
    COMBO(CB_SHIFT, OSM(MOD_LSFT)),
    COMBO(CB_GUI, OSM(MOD_LGUI)),
    COMBO(CB_CTL, OSM(MOD_LCTL)),
    COMBO(CB_ALT, OSM(MOD_LALT)),

/* LAYERS */
    COMBO(goTo_NAVI_combo, DF(_NAV)),
    COMBO(goTo_MOUSE_combo, DF(_MOUSE)),
    COMBO(goTo_ACTS_combo, OSL(_ACTS)),
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

 [_BASE] = LAYOUT_split_3x5_3( 
         ____, ____, ____, ____, ____,                          ____, ____, ____, ____, ____,
    ____, CB_A,   KC_R,  KC_T,   CB_S,                  CB_S, KC_T, KC_R, CB_A, ____,
    ____, CB_E,   KC_Y,  KC_I,   CB_O,                  CB_O, KC_I, KC_Y, CB_E, ____,
    ____, ____, ____, ____, ____, ____
  ),

  [_NUM] = LAYOUT_split_3x5_3( 
          ____, ____, ____, ____, ____,                          ____, ____, ____, ____, ____,
    ____, KC_1, KC_2, KC_3, ____,                       KC_3, KC_2, KC_1, ____, ____,
    ____, KC_4, KC_5, KC_6, ____,                       KC_6, KC_5, KC_4, ____, ____,
    ____, ____, ____,  ____, ____, ____
  ),

  [_NAV] = LAYOUT_split_3x5_3(
          ____, ____, ____, ____, ____,                          ____, ____, ____, ____, ____,
    ____, KC_HOME,    KC_UP,   KC_END,  DF(_BASE),      DF(_BASE), KC_END, KC_UP, KC_HOME, ____,
    ____, KC_LEFT,   KC_DOWN,  KC_RIGHT, DF(_MOUSE),    DF(_MOUSE), KC_RIGHT, KC_DOWN, KC_LEFT, ____,
    ____, ____, ____, ____, ____, ____
  ),

  [_MOUSE] = LAYOUT_split_3x5_3( 
          ____, ____, ____, ____, ____,                          ____, ____, ____, ____, ____,
    ____, KC_MS_BTN1, KC_MS_U,KC_MS_BTN2, DF(_BASE),    DF(_BASE), KC_MS_BTN2, KC_MS_U, KC_MS_BTN1, ____,
    ____, KC_MS_L, KC_MS_D,KC_MS_R, DF(_NAV),           DF(_NAV), KC_MS_R, KC_MS_D, KC_MS_L, ____,
    ____, ____, ____, ____, ____, ____
  ),

  [_ENC] = LAYOUT_split_3x5_3( 
          ____, ____, ____, ____, ____,                          ____, ____, ____, ____, ____,
    ____, ____, KC_LPRN, KC_LBRC, KC_LCBR,              KC_LCBR, KC_LBRC, KC_LPRN, ____, ____,
    ____, CB_RUN, KC_RPRN, KC_RBRC, KC_RCBR,            KC_RCBR, KC_RBRC, KC_RPRN, CB_RUN, ____,
    ____, ____, ____, ____, ____, ____
  ),

  [_SYM] = LAYOUT_split_3x5_3(
          ____, ____, ____, ____, ____,                          ____, ____, ____, ____, ____,
    ____, KC_PIPE, KC_BSLS,KC_SCLN, KC_GRV,             KC_GRV, KC_SCLN, KC_BSLS, KC_PIPE, ____,
    ____, ____, KC_QUES,KC_MINS, KC_EQL,                KC_EQL, KC_MINS, KC_QUES, ____, ____,
     ____, ____, ____, ____, ____, ____
  ),

  [_AKIN] = LAYOUT_split_3x5_3(
          ____, ____, ____, ____, ____,                          ____, ____, ____, ____, ____,
    ____, JON    , ARROW  , DARROW , HOME,              HOME, DARROW, ARROW, JON, ____,
    ____, KC_MUTE, KC_VOLD, KC_VOLU, ____,              ____, KC_VOLU, KC_VOLD, KC_MUTE, ____,
    ____, ____, ____, ____, ____, ____
  ),

  [_ACTS] = LAYOUT_split_3x5_3( 
          ____, ____, ____, ____, ____,                          ____, ____, ____, ____, ____,
    ____, CB_SAVE, KC_F2  , KC_F12 , DF(_BASE),         DF(_BASE), KC_F12, KC_F2, CB_SAVE, ____,
    ____, CB_UNDO, CB_CUT, CB_COPY, CB_PASTE,           CB_PASTE, CB_COPY, CB_CUT, CB_UNDO, ____,
    ____, ____, ____, ____, ____, ____
  ),

  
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