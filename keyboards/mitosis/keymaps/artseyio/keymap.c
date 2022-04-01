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
#define MOUSEKEY_WHEEL_TIME_TO_MAX 40;

#define CB_A LT(_ENC, KC_A)
#define CB_E LT(_SYM, KC_E)
#define CB_S LT(_NUM, KC_S)
#define CB_O LT(_AKIN, KC_O)

enum custom_layers {
  _BASE,
  _NUM,
  _ENC,
  _SYM,
  _NAV,
  _MOUSE,
  _AKIN,
};

enum custom_keycodes {
    JON = SAFE_RANGE, 
    ARROW, 
    DARROW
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
const uint16_t PROGMEM CB_X[] = { CB_A, KC_T, CB_S, COMBO_END};
const uint16_t PROGMEM CB_Z[] = { CB_A, KC_R, KC_T, CB_S, COMBO_END};

/* numbers */
const uint16_t PROGMEM CB_7[] = { KC_1, KC_2, COMBO_END};
const uint16_t PROGMEM CB_8[] = { KC_2, KC_3, COMBO_END};
const uint16_t PROGMEM CB_9[] = { KC_4, KC_5, COMBO_END};
const uint16_t PROGMEM CB_0[] = { KC_5, KC_6, COMBO_END};

/* SYMBOLS */
const uint16_t PROGMEM CB_ENT[] = { CB_A, CB_E, COMBO_END};
const uint16_t PROGMEM CB_ESC[] = { CB_A, KC_R, CB_O, COMBO_END};
const uint16_t PROGMEM CB_QUOT[] = { CB_A, KC_Y, KC_I, COMBO_END};
const uint16_t PROGMEM CB_DOT[] = { CB_A, KC_Y, COMBO_END};
const uint16_t PROGMEM CB_COMM[] = { CB_A, KC_I, COMBO_END};
const uint16_t PROGMEM CB_SLS[] = { CB_A, CB_O, COMBO_END};
const uint16_t PROGMEM CB_TAB[] = { CB_A, KC_R, KC_T, CB_O, COMBO_END};
const uint16_t PROGMEM CB_BSPC[] = { CB_E, KC_R, COMBO_END};
const uint16_t PROGMEM CB_SPC[] = { CB_E, KC_Y, KC_I, CB_O, COMBO_END};
const uint16_t PROGMEM CB_DEL[] = { KC_R, KC_I, COMBO_END};

/* MODIFIERS */
const uint16_t PROGMEM CB_SHIFT[] = { CB_E, KC_R, KC_T, CB_S, COMBO_END};
const uint16_t PROGMEM CB_GUI[] = { KC_Y, CB_S, COMBO_END};
const uint16_t PROGMEM CB_CTL[] = { CB_S, CB_E, COMBO_END};
const uint16_t PROGMEM CB_ALT[] = { KC_I, CB_S, COMBO_END};

/* LAYERS */
const uint16_t PROGMEM goTo_NAVI_combo[] = { CB_E, KC_R, KC_I, COMBO_END};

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
    
};



const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

 [_BASE] = LAYOUT( /* ALPHA */
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______,  
             _______, _______,_______, _______,      CB_A,   KC_R,  KC_T,   CB_S,
             _______, _______,_______, _______,      CB_E,   KC_Y,  KC_I,   CB_O
  ),

  [_NUM] = LAYOUT( /* [> NUMBERS <] */
     _______, _______,_______, _______,_______,      _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______,  
             _______, _______,_______, _______,      KC_1,   KC_2,  KC_3, _______,
             _______, _______,_______, _______,      KC_4,   KC_5,  KC_6, _______ 
  ),

  [_NAV] = LAYOUT( /* [> NAVPAD <] */
     _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______,  
             _______, _______,_______, _______,      KC_HOME,    KC_UP,   KC_END,  DF(_BASE),
             _______, _______, _______, _______,      KC_LEFT,   KC_DOWN,  KC_RIGHT, DF(_MOUSE)
  ),

  [_MOUSE] = LAYOUT( /* [> MOUSE <] */
     _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______,  
             _______, _______,_______, _______,      KC_MS_BTN1, KC_MS_U,KC_MS_BTN2, DF(_BASE),
             _______, _______, _______, _______,     KC_MS_L, KC_MS_D,KC_MS_R, DF(_NAV)
  ),

  [_ENC] = LAYOUT( /* [> ENCLOSURES <] */
     _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______,  
             _______, _______,_______, _______,      _______, KC_LPRN, KC_LBRC, KC_LCBR,
             _______, _______, _______, _______,     _______, KC_RPRN, KC_RBRC, KC_RCBR
  ),

  [_SYM] = LAYOUT( /* [> SYMBOLS <] */
     _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______,  
             _______, _______,_______, _______,      KC_PIPE, KC_BSLS,KC_SCLN, KC_GRV,
             _______, _______, _______, _______,      _______, KC_QUES,KC_MINS, KC_EQL
  ),

  [_AKIN] = LAYOUT( /* MACROS */
     _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______, 
    _______, _______,_______, _______,_______,       _______,_______, _______, _______, _______,  
             _______, _______,_______, _______,      JON, ARROW, DARROW, _______,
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