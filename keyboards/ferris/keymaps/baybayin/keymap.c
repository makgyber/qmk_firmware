// this is the style you want to emulate.
// This is the canonical layout file for the Quantum project. If you want to add another keyboard,

#include QMK_KEYBOARD_H

// Each layer gets a name for readability, which is then used in the keymap matrix below.
// The underscores don't mean anything - you can have a layer called STUFF or any other name.
// Layer names don't all need to be of the same length, obviously, and you can also skip them
// entirely and just use numbers.

enum ferris_layers {
  _QWERTY,
  _BAY,
  _BAYI,
  _BAYU,
  _LOWER,
  _RAISE
};

enum custom_keycodes {
    JON = SAFE_RANGE,
    AH,
    IH,
    UH,
    KA,KI,KU,
    GA,GI,GU,
    NGA,NGI,NGU,
    TA,TI,TU,
    DA,DI,DU,
    NA,NI,NU,
    PA,PI,PU,
    BA,BI,BU,
    MA,MI,MU,
    YA,YI,YU,
    LA,LI,LU,
    WA,WI,WU,
    SA,SI,SU,
    HA,HI,HU,

};

#define KC_ALTS LALT_T(KC_S)
#define KC_ALTL LALT_T(KC_L)

#define KC_LCTA LSFT_T(KC_A)
#define KC_RCLN RSFT_T(KC_SCLN)

#define KC_RSFK RCTL_T(KC_K)
#define KC_LSFD LCTL_T(KC_D)

#define KC_SPM1 LSFT_T(KC_SPC)
#define KC_BSM2 LT(_LOWER, KC_BSPC)
#define KC_GUTA GUI_T(KC_ENT)
#define KC_CLGV CTL_T(KC_TAB)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [_QWERTY] = LAYOUT( /* QWERTY */
    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,            KC_Y,    KC_U,  KC_I,    KC_O,   KC_P,
    LSFT_T(KC_A), KC_S,    KC_D,    KC_F,    KC_G,            KC_H,    KC_J,  KC_K,    KC_L,   KC_SCLN,
    LT(_RAISE, KC_Z), KC_X,    KC_C,    KC_V,    KC_B,            KC_N,    KC_M,  GUI_T(KC_COMM), LALT_T(KC_DOT), KC_ENT,
                                    KC_CLGV, KC_GUTA, KC_SPM1, KC_BSM2
  ),

  [_BAY] = LAYOUT( /* QWERTY */
    KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  TA,      KC_TRNS,  UH,  IH,  KC_TRNS, KC_TRNS,
    AH,  KC_TRNS,       DA,       KC_TRNS,  GA,       KC_TRNS,  KA,  KC_TRNS,  KC_TRNS, KC_TRNS,     
    TT(_BAYI),  TT(_BAYU),  KC_TRNS,  KC_TRNS, NGA,      NA,  KC_TRNS,  KC_TRNS,  KC_TRNS, KC_TRNS,
                                    KC_CLGV, KC_GUTA, KC_SPM1, KC_BSM2
  ),

  [_BAYI] = LAYOUT( /* QWERTY */
    KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  TI,      KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS, KC_TRNS,
    KC_TRNS,  KC_TRNS,       DI,       KC_TRNS,  GI,       KC_TRNS,  KI,  KC_TRNS,  KC_TRNS, KC_TRNS,     
    KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS, NGI,      NI,  KC_TRNS,  KC_TRNS,  KC_TRNS, KC_TRNS,
                                    KC_CLGV, KC_GUTA, KC_SPM1, KC_BSM2
  ),

  [_BAYU] = LAYOUT( /* QWERTY */
    KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  TU,      KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS, KC_TRNS,
    KC_TRNS,  KC_TRNS,       DU,       KC_TRNS,  GU,       KC_TRNS,  KU,  KC_TRNS,  KC_TRNS, KC_TRNS,     
    KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS, NGU,      NU,  KC_TRNS,  KC_TRNS,  KC_TRNS, KC_TRNS,
                                    KC_CLGV, KC_GUTA, KC_SPM1, KC_BSM2
  ),

  [_LOWER] = LAYOUT( /* [> LOWER <] */
    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,            KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
    KC_LSFT, KC_MS_L, KC_MS_D, KC_MS_U, KC_MS_R,          KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_QUOT,
    KC_TRNS, DF(_QWERTY), DF(_BAY), KC_BTN1, KC_BTN2,         KC_MINS, KC_EQL,  KC_LBRC, KC_RBRC, KC_SLSH,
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
        case JON: if (record->event.pressed) {  SEND_STRING("jon99");}  break;
        case AH:  if (record->event.pressed) {send_unicode_hex_string("1700");} break;
        case IH:  if (record->event.pressed) {send_unicode_hex_string("1701");} break;
        case UH:  if (record->event.pressed) {send_unicode_hex_string("1702");} break;
        case KA:  if (record->event.pressed) {send_unicode_hex_string("1703");} break;
        case KI:  if (record->event.pressed) {send_unicode_hex_string("1703 1712");}  break;
        case KU:  if (record->event.pressed) { send_unicode_hex_string("1703 1713");} break;
        case GA:  if (record->event.pressed) {send_unicode_hex_string("1704");} break;
        case GI:  if (record->event.pressed) {send_unicode_hex_string("1704 1712");}  break;
        case GU:  if (record->event.pressed) { send_unicode_hex_string("1704 1713");} break;
        case NGA:  if (record->event.pressed) {send_unicode_hex_string("1705");} break;
        case NGI:  if (record->event.pressed) {send_unicode_hex_string("1705  1712");}  break;
        case NGU:  if (record->event.pressed) { send_unicode_hex_string("1705 1713");} break;
        case TA:  if (record->event.pressed) {send_unicode_hex_string("1706");} break;
        case TI:  if (record->event.pressed) {send_unicode_hex_string("1706 1712");}  break;
        case TU:  if (record->event.pressed) { send_unicode_hex_string("1706 1713");} break;
        case DA:  if (record->event.pressed) {send_unicode_hex_string("1707");} break;
        case DI:  if (record->event.pressed) {send_unicode_hex_string("1707 1712");}  break;
        case DU:  if (record->event.pressed) { send_unicode_hex_string("1707 1713");} break;
        case NA:  if (record->event.pressed) {send_unicode_hex_string("1708");} break;
        case NI:  if (record->event.pressed) {send_unicode_hex_string("1708 1712");}  break;
        case NU:  if (record->event.pressed) { send_unicode_hex_string("1708 1713");} break;
    }
    return true;
}