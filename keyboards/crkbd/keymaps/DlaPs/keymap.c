#include QMK_KEYBOARD_H

// Define layer names
enum layers {
  _DEFAULT,
  _F_NUM_PAD,
  _NUM_PAD,
  _SPECIAL
};

// Define aliases for layer-tap keys for readability
#define F_NUM_PAD MO(_F_NUM_PAD)
#define NUM_PAD   MO(_NUM_PAD)
#define SPECIAL   MO(_SPECIAL)

// Use _______ for KC_TRNS (transparent) and XXXXXXX for KC_NO (no-op)
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

[_DEFAULT] = LAYOUT_split_3x6_3(
    KC_ESC,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,       KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSPC,
    KC_TAB,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,       KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_LGUI,
    KC_LCTL, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,       KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_LBRC, KC_RBRC,
                             KC_LSFT, F_NUM_PAD, KC_SPC,   KC_ENT,  NUM_PAD, KC_RALT
),

[_F_NUM_PAD] = LAYOUT_split_3x6_3(
    XXXXXXX, KC_F12,  KC_F7,   KC_F8,   KC_F9,   _______,    _______, _______, _______, _______, _______, KC_DEL,
    KC_TAB,  KC_F11,  KC_F4,   KC_F5,   KC_F6,   _______,    KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, _______, KC_LGUI,
    KC_LCTL, KC_F10,  KC_F1,   KC_F2,   KC_F3,   _______,    _______, _______, _______, _______, _______, _______,
                             KC_LSFT, XXXXXXX, KC_SPC,     KC_ENT,  SPECIAL, KC_LALT
),

[_NUM_PAD] = LAYOUT_split_3x6_3(
    KC_GRV,  KC_PSLS, KC_P7,   KC_P8,   KC_P9,   KC_PMNS,    _______, _______, _______, _______, XXXXXXX, KC_DEL,
    KC_CAPS, KC_PAST, KC_P4,   KC_P5,   KC_P6,   KC_PPLS,    _______, _______, _______, _______, KC_QUOT, KC_LGUI,
    KC_LCTL, KC_P0,   KC_P1,   KC_P2,   KC_P3,   KC_PDOT,    _______, _______, _______, _______, S(KC_9), S(KC_0),
                             KC_LSFT, SPECIAL, KC_SPC,     KC_ENT,  XXXXXXX, KC_RALT
),

[_SPECIAL] = LAYOUT_split_3x6_3(
    _______, _______, _______, _______, _______, KC_PSCR,    XXXXXXX,   XXXXXXX,   XXXXXXX,   XXXXXXX,   KC_VOLD, KC_VOLU,
    _______, _______, KC_HOME, KC_PGDN, KC_PGUP, KC_END,     _______,   _______,   _______,   _______,   KC_MNXT, KC_MPRV,
    _______, _______, _______, _______, _______, _______,    XXXXXXX,   XXXXXXX,   XXXXXXX,   _______,   KC_MUTE, KC_MPLY,
                             KC_LSFT, XXXXXXX, KC_SPC,     KC_ENT,    XXXXXXX,   KC_RALT
)

};
