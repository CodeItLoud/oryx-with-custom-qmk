#include QMK_KEYBOARD_H
#include "version.h"
#define MOON_LED_LEVEL LED_LEVEL
#ifndef ZSA_SAFE_RANGE
#define ZSA_SAFE_RANGE SAFE_RANGE
#endif

enum custom_keycodes {
  RGB_SLD = ZSA_SAFE_RANGE,
  ST_MACRO_0,
  ST_MACRO_1,
  ST_MACRO_2,
  ST_MACRO_3,
  ST_MACRO_4,
  ST_MACRO_5,
};



// Custom QMK starts
// Hold for the layer; taps are handled as Space in process_record_user().
#define HOME_THUMB_LEFT LT(2, KC_NO)
#define HOME_THUMB_RIGHT LT(5, KC_SPACE)
#define NAV_HOME_SHIFT OSM(MOD_LSFT)
#define NUM_HOME_SHIFT OSM(MOD_RSFT)
#define MAGIC_H_KEY MT(MOD_RGUI, KC_H)
#define MAGIC_C_KEY KC_C

// Custom QMK: layer-0 Caps Word and Caps Lock chords.
const uint16_t PROGMEM caps_word_combo[] = {KC_Z, KC_LBRC, LT(4, KC_COMMA), COMBO_END};
const uint16_t PROGMEM coast_combo[] = {LT(3, KC_G), KC_W, KC_Y, COMBO_END};
const uint16_t PROGMEM y_caps_word_combo[] = {KC_Y, KC_LBRC, LT(4, KC_COMMA), COMBO_END};
const uint16_t PROGMEM caps_lock_combo[] = {
  KC_Z, KC_LBRC, LT(4, KC_COMMA), LT(3, KC_G), KC_W, KC_Y, COMBO_END
};

combo_t key_combos[] = {
  // Keep the longest overlapping chord first so it wins when all keys are down.
  COMBO(caps_lock_combo, KC_CAPS_LOCK),
  COMBO(caps_word_combo, CW_TOGG),
  COMBO(coast_combo, CW_TOGG),
  COMBO(y_caps_word_combo, CW_TOGG),
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [0] = LAYOUT_voyager(
    KC_ESCAPE,      KC_Q,       MAGIC_C_KEY,           KC_U,           KC_A,           KC_QUOTE,                                           KC_P,           KC_B,           KC_M,           KC_L,           KC_F,           KC_MINUS,
    CW_TOGG,        MT(MOD_LGUI, KC_SCLN),         MT(MOD_LSFT, KC_S), MT(MOD_LALT, KC_I), MT(MOD_LCTL, KC_E),           KC_O,                                           KC_D,           MT(MOD_RCTL, KC_T), MT(MOD_LALT, KC_N), MT(MOD_RSFT, KC_R), MAGIC_H_KEY, KC_X,
    MT(MOD_LGUI, KC_SLASH),KC_TRANSPARENT, KC_Z,           KC_LBRC,        LT(4, KC_COMMA), KC_DOT,                                       KC_V,           LT(3, KC_G),           KC_W,           KC_Y,           KC_K,           KC_J,
    KC_TRANSPARENT, KC_7,           KC_5,           KC_3,           LT(4, KC_NO),   HOME_THUMB_LEFT,                                    HOME_THUMB_RIGHT,LT(3, KC_NO),     KC_EQL,           LSFT(KC_EQL),           KC_GRV,           KC_8,
                                                    KC_TAB, KC_TRANSPARENT,                                 KC_TRANSPARENT, LT(6, KC_ENTER)
  ),
  [1] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, LSFT(KC_H),     LSFT(KC_U),     LSFT(KC_A),     LSFT(KC_Q),                                     RSFT(KC_P),     RSFT(KC_B),     RSFT(KC_M),     RSFT(KC_L),     KC_MINUS,       RSFT(KC_X),     
    KC_TRANSPARENT, KC_TRANSPARENT, LSFT(KC_S),     LSFT(KC_I),     LSFT(KC_E),     LSFT(KC_O),                                     RSFT(KC_D),     RSFT(KC_T),     RSFT(KC_N),     RSFT(KC_R),     RSFT(KC_G),     RSFT(KC_F),     
    KC_TRANSPARENT, KC_TRANSPARENT, LSFT(KC_Z),     LSFT(KC_LBRC),  LSFT(KC_QUOTE), LSFT(KC_SCLN),                                  KC_TRANSPARENT,     RSFT(KC_C),     RSFT(KC_W),     RSFT(KC_Z),     RSFT(KC_K),     RSFT(KC_J),
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 OSL(5),         KC_TRANSPARENT
  ),
  [2] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_TRANSPARENT, LCTL(KC_C),     LCTL(KC_V),     LCTL(KC_X),     KC_TRANSPARENT,                                 LCTL(KC_Z),     KC_TAB,         KC_BSPC,        KC_DELETE,      KC_ESCAPE,      KC_TRANSPARENT,
    KC_TRANSPARENT, KC_LEFT_GUI,    NAV_HOME_SHIFT, KC_LEFT_ALT,  KC_LEFT_CTRL,  KC_TRANSPARENT,                                 KC_TRANSPARENT,        KC_LEFT,        KC_DOWN,        KC_UP,          KC_RIGHT,       KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, MOD_LSFT, QK_LLCK,        KC_TRANSPARENT,                                 KC_INSERT,      KC_HOME,        KC_PGDN,        KC_PAGE_UP,     KC_END,         KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,        KC_TRANSPARENT,                                 CW_TOGG,              KC_DELETE,      KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_ENTER
  ),
  [3] = LAYOUT_voyager(
    KC_TRANSPARENT, ST_MACRO_0,     KC_QUES,        RALT(KC_8),     RALT(KC_9),     ST_MACRO_1,                                     KC_TRANSPARENT, RCTL(KC_X),     RCTL(KC_V),     RCTL(KC_C),     KC_TRANSPARENT, KC_TRANSPARENT,
    KC_TRANSPARENT, RALT(KC_MINUS), LSFT(KC_7),     RALT(KC_7),     RALT(KC_0),     LSFT(KC_RBRC),                                  KC_TRANSPARENT, KC_RIGHT_CTRL,  KC_LEFT_ALT,    KC_RIGHT_SHIFT, KC_RIGHT_GUI,   KC_TRANSPARENT,
    KC_TRANSPARENT, KC_BSLS,        LSFT(KC_4),     RALT(KC_NUBS),  RALT(KC_RBRC),  ST_MACRO_2,                                     KC_TRANSPARENT, QK_LLCK,        KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_BSPC, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [4] = LAYOUT_voyager(
    KC_TRANSPARENT, ST_MACRO_3,     LCTL(KC_C),     LCTL(KC_V),     LCTL(KC_X),     ST_MACRO_4,                                     LSFT(KC_1),     KC_NUBS,        LSFT(KC_NUBS),  LSFT(KC_0),     LSFT(KC_6),     RALT(KC_Q),
    KC_TRANSPARENT, KC_LEFT_GUI,    KC_LEFT_SHIFT,  KC_LEFT_ALT,  KC_LEFT_CTRL,   LSFT(KC_RBRC),                                  LSFT(KC_MINUS), LSFT(KC_8),     LSFT(KC_9),     KC_SLASH,       LSFT(KC_DOT),   KC_TRANSPARENT,
    KC_TRANSPARENT, KC_BSLS,        KC_TRANSPARENT, KC_TRANSPARENT, QK_LLCK,        ST_MACRO_5,                                     KC_RBRC,        LSFT(KC_5),     LSFT(KC_2),     LSFT(KC_BSLS),  LSFT(KC_COMMA), KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT,       KC_DELETE,      KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,
                                                    KC_TAB,         KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_ENTER
  ),
  [5] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_KP_PLUS,      KC_4,           KC_5,           KC_6,           KC_KP_DOT,                                    KC_TRANSPARENT, RCTL(KC_X),     RCTL(KC_V),     RCTL(KC_C),     OSM(MOD_LGUI | MOD_LALT),  KC_TRANSPARENT,
    KC_TRANSPARENT, KC_KP_MINUS,         KC_1,           KC_2,           KC_3,           LSFT(KC_DOT),                                   KC_TRANSPARENT, KC_RIGHT_CTRL,  KC_LEFT_ALT,    NUM_HOME_SHIFT,    KC_RIGHT_GUI,   KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_7,           KC_8,           KC_9,           KC_DOT,                                     KC_TRANSPARENT, QK_LLCK,        TO(7),          KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_BSPC,        KC_0,                                           KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
                                                    KC_TAB,         KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [6] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_F11,         KC_F4,          KC_F5,          KC_F6,          KC_PSCR,                                        KC_TRANSPARENT, RCTL(KC_X),     RCTL(KC_V),     RCTL(KC_C),     KC_TRANSPARENT, KC_TRANSPARENT,
    KC_TRANSPARENT, KC_F10,         KC_F1,          KC_F2,          KC_F3,          KC_SCRL,                                        KC_TRANSPARENT, KC_RIGHT_CTRL,  KC_LEFT_ALT,    KC_RIGHT_SHIFT,    KC_RIGHT_GUI, KC_TRANSPARENT,
    KC_TRANSPARENT, KC_F12,         KC_F7,          KC_F8,          KC_F9,          KC_PAUSE,                                       KC_TRANSPARENT, QK_LLCK,        KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_BSPC,        KC_TRANSPARENT,                                 KC_TRANSPARENT,       KC_DELETE,      KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [7] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_KP_MINUS,    KC_4,           KC_5,           KC_6,           KC_KP_DOT,      KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_LEFT_GUI,    KC_LEFT_SHIFT,  KC_LEFT_ALT,    KC_LEFT_CTRL,   KC_TRANSPARENT,                                 LSFT(KC_DOT),   KC_KP_1,        KC_KP_2,        KC_KP_3,        KC_DOT,         KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, TO(0),          KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_KP_PLUS,     KC_7,           KC_8,           KC_9,           LSFT(KC_DOT), KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_0,           KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [8] = LAYOUT_voyager(
        KC_TRANSPARENT, KC_TRANSPARENT, LCTL(KC_C),     LCTL(KC_V),     LCTL(KC_X),     KC_TRANSPARENT,                                        KC_TRANSPARENT, KC_F4,          KC_F5,          KC_F6, KC_F11, KC_TRANSPARENT,
        KC_TRANSPARENT, KC_LEFT_GUI,    KC_LEFT_SHIFT,  KC_LEFT_ALT,KC_LEFT_CTRL,          KC_TRANSPARENT,                                        KC_TRANSPARENT, KC_F1,          KC_F2,          KC_F3, KC_F10, KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,        KC_TRANSPARENT,                                        KC_TRANSPARENT, KC_F7,          KC_F8,          KC_F9, KC_F12, KC_TRANSPARENT,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,        KC_TRANSPARENT,                                KC_TRANSPARENT,       KC_DELETE,      KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                       KC_TRANSPARENT, KC_TRANSPARENT
  ),
};

// Custom QMK starts
// Do not carry a pending one-shot modifier into navigation or numbers.
layer_state_t layer_state_set_user(layer_state_t state) {
  bool navigation_activated = IS_LAYER_OFF_STATE(layer_state, 2) && IS_LAYER_ON_STATE(state, 2);
  bool numbers_activated = IS_LAYER_OFF_STATE(layer_state, 5) && IS_LAYER_ON_STATE(state, 5);

  if (navigation_activated || numbers_activated) {
    clear_oneshot_mods();
  }

  return state;
}

// Exempt layer 0's five layer-tap thumb keys from Chordal Hold.
const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT_voyager(
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R',
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R',
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R',
  'L', 'L', 'L', 'L', '*', '*', '*', '*', 'R', 'R', 'R', 'R',
                      'L', 'L',           'R', '*'
);

// Resolve the S/R home-row Shift keys as holds sooner than other tap-hold keys.
uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
  (void)record;

  switch (keycode) {
    case MT(MOD_LSFT, KC_S):
    case MT(MOD_RSFT, KC_R):
      return SHIFT_MOD_TAP_TAPPING_TERM;
    default:
      return TAPPING_TERM;
  }
}





extern rgb_config_t rgb_matrix_config;

RGB hsv_to_rgb_with_value(HSV hsv) {
  RGB rgb = hsv_to_rgb( hsv );
  float f = (float)rgb_matrix_config.hsv.v / UINT8_MAX;
  return (RGB){ f * rgb.r, f * rgb.g, f * rgb.b };
}

void keyboard_post_init_user(void) {
  rgb_matrix_enable();
}

const uint8_t PROGMEM ledmap[][RGB_MATRIX_LED_COUNT][3] = {
    [2] = { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {74,231,214}, {74,231,214}, {74,231,214}, {74,231,214}, {0,0,0}, {0,0,0}, {74,231,214}, {74,231,214}, {74,231,214}, {74,231,214}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

    [4] = { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {12,252,255}, {12,252,255}, {12,252,255}, {12,252,255}, {12,252,255}, {12,252,255}, {12,252,255}, {12,252,255}, {12,252,255}, {12,252,255}, {12,252,255}, {0,0,0}, {12,252,255}, {12,252,255}, {12,252,255}, {12,252,255}, {12,252,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

    [5] = { {0,0,0}, {0,0,0}, {139,218,205}, {139,218,205}, {139,218,205}, {0,0,0}, {0,0,0}, {0,0,0}, {139,218,205}, {139,218,205}, {139,218,205}, {0,0,0}, {0,0,0}, {0,0,0}, {139,218,205}, {139,218,205}, {139,218,205}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {139,218,205}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

    [6] = { {0,0,0}, {37,253,255}, {37,253,255}, {37,253,255}, {37,253,255}, {0,0,0}, {0,0,0}, {37,253,255}, {37,253,255}, {37,253,255}, {37,253,255}, {0,0,0}, {0,0,0}, {37,253,255}, {37,253,255}, {37,253,255}, {37,253,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

    [7] = { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {139,218,205}, {139,218,205}, {139,218,205}, {0,0,0}, {0,0,0}, {0,0,0}, {139,218,205}, {139,218,205}, {139,218,205}, {0,0,0}, {0,0,0}, {0,0,0}, {139,218,205}, {139,218,205}, {139,218,205}, {0,0,0}, {0,0,0}, {139,218,205}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

};

void set_layer_color(int layer) {
  for (int i = 0; i < RGB_MATRIX_LED_COUNT; i++) {
    HSV hsv = {
      .h = pgm_read_byte(&ledmap[layer][i][0]),
      .s = pgm_read_byte(&ledmap[layer][i][1]),
      .v = pgm_read_byte(&ledmap[layer][i][2]),
    };
    if (!hsv.h && !hsv.s && !hsv.v) {
        rgb_matrix_set_color( i, 0, 0, 0 );
    } else {
        RGB rgb = hsv_to_rgb_with_value(hsv);
        rgb_matrix_set_color(i, rgb.r, rgb.g, rgb.b);
    }
  }
}

bool rgb_matrix_indicators_user(void) {
  if (rawhid_state.rgb_control) {
      return false;
  }
  if (!keyboard_config.disable_layer_led) { 
    switch (biton32(layer_state)) {
      case 2:
        set_layer_color(2);
        break;
      case 4:
        set_layer_color(4);
        break;
      case 5:
        set_layer_color(5);
        break;
      case 6:
        set_layer_color(6);
        break;
      case 7:
        set_layer_color(7);
        break;
     default:
        if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
          rgb_matrix_set_color_all(0, 0, 0);
        }
    }
  } else {
    if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
      rgb_matrix_set_color_all(0, 0, 0);
    }
  }

  return true;
}


static bool last_was_s_tap = false;

// Define how many past keystrokes you want to remember
#define KEY_HISTORY_SIZE 2
#define KEY_HISTORY_ALLOWED_MODS (MOD_MASK_SHIFT | MOD_BIT(KC_RALT))
#define KEY_HISTORY_KEYCODE_SHIFT_MODS (MOD_LSFT | MOD_RSFT)

// Array to store the key history
static uint16_t key_history[KEY_HISTORY_SIZE] = {0};

// Custom QMK starts
static uint16_t typed_keycode_for_history(uint16_t keycode) {
  uint16_t typed_keycode = keycode;
  bool keycode_has_shift = false;

  if (IS_QK_MOD_TAP(keycode)) {
    typed_keycode = QK_MOD_TAP_GET_TAP_KEYCODE(keycode);
  } else if (IS_QK_LAYER_TAP(keycode)) {
    typed_keycode = QK_LAYER_TAP_GET_TAP_KEYCODE(keycode);
  } else if (IS_QK_MODS(keycode)) {
    uint8_t keycode_mods = QK_MODS_GET_MODS(keycode);
    if (keycode_mods & ~KEY_HISTORY_KEYCODE_SHIFT_MODS) {
      return keycode;
    }

    typed_keycode = QK_MODS_GET_BASIC_KEYCODE(keycode);
    keycode_has_shift = keycode_mods & KEY_HISTORY_KEYCODE_SHIFT_MODS;
  }

  if (typed_keycode > QK_BASIC_MAX) {
    return typed_keycode;
  }

  if (keycode_has_shift || ((get_mods() | get_oneshot_mods() | get_weak_mods()) & MOD_MASK_SHIFT)) {
    return LSFT(typed_keycode);
  }

  return typed_keycode;
}

static uint16_t history_base_keycode(uint16_t keycode) {
  if (IS_QK_MODS(keycode)) {
    uint8_t keycode_mods = QK_MODS_GET_MODS(keycode);
    if (keycode_mods & ~KEY_HISTORY_KEYCODE_SHIFT_MODS) {
      return keycode;
    }

    return QK_MODS_GET_BASIC_KEYCODE(keycode);
  }

  return keycode;
}

static bool history_key_is(uint8_t index, uint16_t keycode) {
  return history_base_keycode(key_history[index]) == keycode;
}

// Helper function to push a new keycode into the history buffer
void add_to_history(uint16_t keycode) {
  uint8_t active_mods = get_mods() | get_oneshot_mods() | get_weak_mods();
  if (active_mods & ~KEY_HISTORY_ALLOWED_MODS) {
    return;
  }

  keycode = typed_keycode_for_history(keycode);

  // Shift elements to the left to make room for the newest key
  for (int i = 0; i < KEY_HISTORY_SIZE - 1; i++) {
    key_history[i] = key_history[i + 1];
  }
  // Insert the newest key at the end of the array
  key_history[KEY_HISTORY_SIZE - 1] = keycode;
}

// Custom QMK: prefix a character with Space after an unmodified home-row OSM tap.
static bool prepend_space_to_oneshot_shift = false;

enum thumb_side {
  THUMB_NONE,
  THUMB_LEFT_SIDE,
  THUMB_RIGHT_SIDE,
};

static uint8_t last_home_thumb_tap = THUMB_NONE;
static uint8_t pending_shift_thumb_side = THUMB_NONE;

static bool is_typed_character(uint16_t keycode, keyrecord_t *record) {
  if (IS_QK_MOD_TAP(keycode)) {
    if (!record->tap.count) {
      return false;
    }
    keycode = QK_MOD_TAP_GET_TAP_KEYCODE(keycode);
  } else if (IS_QK_LAYER_TAP(keycode)) {
    if (!record->tap.count) {
      return false;
    }
    keycode = QK_LAYER_TAP_GET_TAP_KEYCODE(keycode);
  } else if (IS_QK_MODS(keycode)) {
    keycode = QK_MODS_GET_BASIC_KEYCODE(keycode);
  }

  return (keycode >= KC_A && keycode <= KC_0) ||
         (keycode >= KC_SPACE && keycode <= KC_SLASH) ||
         (keycode >= KC_KP_SLASH && keycode <= KC_KP_PLUS) ||
         (keycode >= KC_KP_1 && keycode <= KC_KP_DOT) ||
         keycode == KC_NONUS_BACKSLASH;
}

static uint8_t key_side(keyrecord_t *record) {
  char hand = pgm_read_byte(
    &chordal_hold_layout[record->event.key.row][record->event.key.col]
  );

  if (hand == 'L') {
    return THUMB_LEFT_SIDE;
  }
  if (hand == 'R') {
    return THUMB_RIGHT_SIDE;
  }
  return THUMB_NONE;
}

static void tap_unmodified_space(void) {
  uint8_t saved_mods = get_mods();
  uint8_t saved_weak_mods = get_weak_mods();
  uint8_t saved_oneshot_mods = get_oneshot_mods();

  clear_mods();
  clear_weak_mods();
  clear_oneshot_mods();
  caps_word_off();
  tap_code(KC_SPACE);
  add_to_history(KC_SPACE);
  set_mods(saved_mods);
  set_weak_mods(saved_weak_mods);
  set_oneshot_mods(saved_oneshot_mods);
}

// Custom QMK: both home thumbs type Space; alternating sides also arms Shift.
static void tap_home_thumb(uint8_t side) {
  bool alternated_sides = last_home_thumb_tap != THUMB_NONE &&
                          last_home_thumb_tap != side;

  last_was_s_tap = false;
  tap_unmodified_space();
  if (alternated_sides) {
    set_oneshot_mods(get_oneshot_mods() | MOD_BIT(KC_LSFT));
  }
  last_home_thumb_tap = side;
}

// Custom QMK: shift thumbs arm Shift and remember their side for the next tap.
static void tap_shift_thumb(uint8_t side) {
  last_was_s_tap = false;
  set_oneshot_mods(get_oneshot_mods() | MOD_BIT(KC_LSFT));
  pending_shift_thumb_side = side;
}


bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  if (record->event.pressed && prepend_space_to_oneshot_shift) {
    if (!(get_oneshot_mods() & MOD_MASK_SHIFT)) {
      prepend_space_to_oneshot_shift = false;
    } else if (is_typed_character(keycode, record)) {
      prepend_space_to_oneshot_shift = false;
      last_was_s_tap = false;
      tap_unmodified_space();
    }
  }

  // A character tapped with the opposite hand gets an unshifted Space first.
  if (record->event.pressed &&
      pending_shift_thumb_side != THUMB_NONE &&
      is_typed_character(keycode, record)) {
    uint8_t next_key_side = key_side(record);
    bool opposite_side = next_key_side != THUMB_NONE &&
                         next_key_side != pending_shift_thumb_side;

    pending_shift_thumb_side = THUMB_NONE;
    if (opposite_side) {
      last_was_s_tap = false;
      tap_unmodified_space();
    }
  }

  if (record->event.pressed &&
      keycode != HOME_THUMB_LEFT && keycode != HOME_THUMB_RIGHT) {
    last_home_thumb_tap = THUMB_NONE;
  }

  switch (keycode) {
    case ST_MACRO_0:
    if (record->event.pressed) {
      SEND_STRING(SS_LALT(SS_TAP(X_0) SS_TAP(X_1) SS_TAP(X_3) SS_TAP(X_3) ));
    }
    break;
    case ST_MACRO_1:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_GRAVE)SS_DELAY(100)  SS_TAP(X_SPACE));
    }
    break;
    case ST_MACRO_2:
    if (record->event.pressed) {
      SEND_STRING(SS_LSFT(SS_TAP(X_EQUAL))SS_DELAY(1)  SS_TAP(X_SPACE));
    }
    break;
    case ST_MACRO_3:
    if (record->event.pressed) {
      SEND_STRING(SS_LALT(SS_TAP(X_0) SS_TAP(X_1) SS_TAP(X_3) SS_TAP(X_3) ));
    }
    break;
    case ST_MACRO_4:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_GRAVE)SS_DELAY(1)  SS_TAP(X_SPACE));
    }
    break;
    case ST_MACRO_5:
    if (record->event.pressed) {
      SEND_STRING(SS_LSFT(SS_TAP(X_EQUAL))SS_DELAY(1)  SS_TAP(X_SPACE));
    }
    break;

    case RGB_SLD:
      if (record->event.pressed) {
        rgblight_mode(1);
      }
      return false;
    // Custom QMK starts
    // Layers 3 and 4 on hold; one-shot Shift, plus Space before an opposite-hand tap.
    case LT(4, KC_NO):
      if (record->tap.count) {
        if (record->event.pressed) {
          tap_shift_thumb(THUMB_LEFT_SIDE);
        }
        return false;
      }
      if (record->event.pressed) {
        pending_shift_thumb_side = THUMB_NONE;
      }
      return true;

    case LT(3, KC_NO):
      if (record->tap.count) {
        if (record->event.pressed) {
          tap_shift_thumb(THUMB_RIGHT_SIDE);
        }
        return false;
      }
      if (record->event.pressed) {
        pending_shift_thumb_side = THUMB_NONE;
      }
      return true;

    case HOME_THUMB_LEFT:
      if (record->tap.count) {
        if (record->event.pressed) {
          tap_home_thumb(THUMB_LEFT_SIDE);
        }
        return false;
      }
      if (record->event.pressed) {
        last_home_thumb_tap = THUMB_NONE;
      }
      return true;

    case HOME_THUMB_RIGHT:
      if (record->tap.count) {
        if (record->event.pressed) {
          tap_home_thumb(THUMB_RIGHT_SIDE);
        }
        return false;
      }
      if (record->event.pressed) {
        last_home_thumb_tap = THUMB_NONE;
      }
      return true;

    case NAV_HOME_SHIFT:
    case NUM_HOME_SHIFT:
      if (record->event.pressed) {
        uint8_t active_mods = get_mods() | get_oneshot_mods() | get_weak_mods();
        prepend_space_to_oneshot_shift = record->tap.count > 0 && !active_mods;
      }
      return true;

    case MAGIC_H_KEY:
      if (record->tap.count && record->event.pressed) {
        bool was_caps_word_on = is_caps_word_on();

        // Look back at the history array!
        // index 0 is two keys ago; index 1 is the immediate last key

        if (history_key_is(0, KC_O) && history_key_is(1, KC_E)) {
          SEND_STRING(was_caps_word_on ? "S" : "s");
          add_to_history(was_caps_word_on ? LSFT(KC_S) : KC_S);
        } else if (history_key_is(0, KC_O) && history_key_is(1, KC_A)) {
          SEND_STRING(was_caps_word_on ? "S" : "s");
          add_to_history(was_caps_word_on ? LSFT(KC_S) : KC_S);
        } else if (history_key_is(0, KC_S) && history_key_is(1, KC_I)) {
          tap_code(KC_BSPC); // Sendet garantiert ein echtes Backspace
          if (was_caps_word_on) {
            caps_word_on();
          }
          SEND_STRING(was_caps_word_on ? "CH" : "ch");
          key_history[KEY_HISTORY_SIZE - 1] = was_caps_word_on ? LSFT(KC_C) : KC_C;
          add_to_history(was_caps_word_on ? LSFT(KC_H) : KC_H);
        } else {
          if (was_caps_word_on) {
            tap_code16(LSFT(KC_H));
          } else {
            tap_code(KC_H);
          }
          add_to_history(was_caps_word_on ? LSFT(KC_H) : KC_H);
        }

        return false;
      }
      return true;

    case MAGIC_C_KEY:
      if (record->event.pressed) {
        bool was_caps_word_on = is_caps_word_on();

        // Look back at the history array!
        // index 0 is two keys ago; index 1 is the immediate last key

        if (history_key_is(1, KC_J)) {
          tap_code(KC_BSPC); // Sendet garantiert ein echtes Backspace
          if (was_caps_word_on) {
            caps_word_on();
          }
          SEND_STRING(was_caps_word_on ? "Q" : "q");
          key_history[KEY_HISTORY_SIZE - 1] = was_caps_word_on ? LSFT(KC_Q) : KC_Q;
        } else {
          if (was_caps_word_on) {
            tap_code16(LSFT(KC_C));
          } else {
            tap_code(KC_C);
          }
          add_to_history(was_caps_word_on ? LSFT(KC_C) : KC_C);
        }

        return false;
      }
      return false;

    case KC_S:
        if (record->event.pressed) {
            last_was_s_tap = record->tap.count > 0;
            add_to_history(keycode);
        }
        return true;

    case KC_MINUS:
        if (record->event.pressed) {
            if (last_was_s_tap) {
                SEND_STRING("ch");
            } else {
                tap_code(KC_MINUS);   // deutsches ß
            }

            last_was_s_tap = false;
        }
        return false;

    default:
        if (record->event.pressed) {
            last_was_s_tap = false;
            add_to_history(keycode);
        }
        return true;
  }

  return true;
}

// Custom QMK here
bool remember_last_key_user(uint16_t keycode, keyrecord_t* record,
                            uint8_t* remembered_mods) {
    switch (keycode) {
        case MT(MOD_RGUI, KC_H):
            return false;  // Ignore and handle manually in process_record_user()
    }

    return true;  // Other keys can be repeated.
}

bool caps_word_press_user(uint16_t keycode) {
  switch (keycode) {
    // Keycodes that continue Caps Word, with shift applied.
    case KC_A ... KC_Z:
    case KC_MINS:
      add_weak_mods(MOD_BIT(KC_LSFT));  // Apply shift to next key.
      return true;

      // Keycodes that continue Caps Word, without shifting.
    case KC_1 ... KC_0:
    case KC_BSPC:
    case KC_DEL:
    case KC_UNDS:
    case KC_QUES:
      return true;

    default:
      return false;  // Deactivate Caps Word.
  }
}
