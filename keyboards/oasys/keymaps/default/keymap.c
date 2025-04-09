
#include <stddef.h>
#include QMK_KEYBOARD_H
//#include "keymap_jp.h"


#include "keymap.h"
#include "config.h"

/*#ifdef RGBLIGHT_ENABLE
//Following line allows macro to read current RGB settings
extern rgblight_config_t rgblight_config;
#
*/

extern uint8_t is_master;

// Each layer gets a name for readability, which is then used in the keymap matrix below.
// The underscores don't mean anything - you can have a layer called STUFF or any other name.
// Layer names don't all need to be of the same length, obviously, and you can also skip them
// entirely and just use numbers.

enum layer_number {
    _QWERTY = 0,
    _QWERTY2,
    _OACO,
    _OASYS,
    _NICOLA,
    _FN,
    _ADJUST,
};

enum custom_keycodes { RTHUMB = SAFE_RANGE, LTHUMB, STHUMB, IMEON, IMEOFF };

#define KC_IMEON IMEON
#define KC_IMEOFF IMEOFF
#define KC_RTHUMB RTHUMB
#define KC_LTHUMB LTHUM

static bool ime_status = false;

// 同時打鍵判定用 uint16_t version
static uint16_t fig; // 文字キー
static uint16_t fig_time;
static uint16_t thumb;
static uint16_t thumb_time;

static const uint16_t QWERTY_THUMB = 1; // 親指キーとしてありえない値
static const uint32_t JUDG_TIME = 100;

// #define UINT8_MAX 255
#define S_VOICED_KEY_SIZE sizeof(s_voiced_key)
#define OASYS_KEY_SIZE sizeof(oasys_key)
static const size_t NUM_KEY_SIZE   = 10;
static const size_t ALPHA_KEY_SIZE = OASYS_KEY_SIZE - NUM_KEY_SIZE;

/*typedef enum { //状態
    on_init = 0,
    on_fig,
    on_thumb,
    fig_to_thumb,
    on_thumb2,
    fig_to_thumb2,
    on_key_repeat,
    on_side_shift,
    on_through
}STATE;
*/
static STATE state = on_init;

static STATE get_state(void) {
    return state;
}


static SPACE_FIELD space_field = init;

static uint8_t last_key = 0; // タイマーをセットしたキー

/*
static const uint8_t LADDER = (uint8_t)(KC_A);
static const uint8_t FST_PAD = 7;
static const uint8_t SEC_PAD = 9;
*/
static const int S_BYTE = 8;

static uint32_t pressed_time;

// かなキーのオーバーライド用
// static uint8_t dest = 0;

static bool fig_first  = false;
static bool key_shared = false;

static uint8_t       tm_key = 0;
static const uint8_t INIT        = 0;
static const uint8_t OVER_RIDE   = 3;
static const uint8_t STEP        = 5;

static const uint8_t A_KEY = 1;

static uint16_t      prev_key = 0; // fst_keyに対応する8個のkeycodeが入る
static const uint8_t THUMB    = (uint8_t)256;

static uint8_t fst_key[] = {0x0A, 0x0E, 0x18, 0x0B, 0x04, 0x06, 0x14, 0x16};
//{KC_G,KC_K,KC_U,'KC_H','KC_A','KC_C','KC_Q','KC_S'};
//{{"ち",  "り",  "に",  "て",  "う",   "き",  "ひ","し" } "ふ"は除外

static uint8_t sec_key[] = {0x34,0x38,0x13,0x2F,0x12};
//{KC_QUOTE, KC_SLASH, KC_P, KC_LBRC, KC_O};
//{'a', 'i', 'u', 'e', 'o'};

static bool override;


#define F_KEY_SIZE sizeof(fst_key)
#define S_KEY_SIZE sizeof(sec_key)
const uint32_t        FT_DELAY       = 250;
const uint32_t        INTERVAL_DELAY = 80;
static const uint32_t NICOLA_TIME    = 80;

void send_key(uint16_t fig, uint16_t thum);
void send_qwerty_key(uint16_t fig, uint16_t thum);
void send_nicola_key(uint16_t fig, uint16_t thum);
void send_oaco_key(uint16_t fig, uint16_t thum);

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_QWERTY] = LAYOUT(
  //,-----------------------------------------------------|   |--------------------------------------------------------------------------------.
       KC_ESC,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,        KC_6,    KC_7,    KC_8,    KC_9,    KC_0, KC_MINS,  KC_EQL, KC_BSLS,  KC_GRV,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------+--------|
       KC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P, KC_LBRC, KC_RBRC,KC_BSPC,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------|
     KC_LCTL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,        KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_QUOT,  KC_ENT,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,        KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH, KC_RSFT, MO(_FN),
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
               KC_LALT, KC_LGUI,  KC_SPC,  KC_SPC,               KC_SPC,  KC_SPC,          KC_RGUI, KC_RALT
          //`---------------------------------------------|   |--------------------------------------------'
  ),
  [_QWERTY2] = LAYOUT(
  //,-----------------------------------------------------|   |--------------------------------------------------------------------------------.
       KC_ESC,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,        KC_6,    KC_7,    KC_8,    KC_9,    KC_0, KC_MINS,  KC_EQL, KC_BSLS,  KC_GRV,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------+--------|
       KC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P, KC_LBRC, KC_RBRC,KC_BSPC,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------|
     KC_LCTL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,        KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_QUOT,  KC_ENT,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,        KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH, KC_RSFT, MO(_FN),
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
               KC_LALT, KC_LGUI,  KC_SPC,  KC_SPC,               KC_SPC,  KC_SPC,          KC_RGUI, KC_RALT
          //`---------------------------------------------|   |--------------------------------------------'
  ),

 [_OACO] = LAYOUT(
  //,-----------------------------------------------------|   |--------------------------------------------------------------------------------.
       KC_ESC,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,        KC_6,    KC_7,    KC_8,    KC_9,    KC_0, KC_MINS,  KC_EQL, KC_BSLS,  KC_GRAVE,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------+--------|
       KC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P, KC_LBRC, KC_RBRC,KC_BACKSPACE,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------|
     KC_LCTL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,        KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_QUOT,  KC_ENT,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,        KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH, KC_RSFT, MO(_FN),
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
               KC_LGUI, IMEOFF,  STHUMB,  LTHUMB,               RTHUMB,  KC_SPC,   IMEON, KC_RGUI
          //`---------------------------------------------|   |--------------------------------------------'
  ),

    [_OASYS] = LAYOUT(
  //,-----------------------------------------------------|   |--------------------------------------------------------------------------------.
       KC_ESC,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,        KC_6,    KC_7,    KC_8,    KC_9,    KC_0, KC_MINS,  KC_EQL, KC_BSLS,  KC_GRAVE,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------+--------|
       KC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P, KC_QUOT,KC_LBRC, KC_RBRC,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------|
     KC_LCTL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,        KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_BACKSPACE,  KC_ENT,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,        KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH, KC_RSFT, MO(_FN),
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
               KC_LALT, IMEOFF,  STHUMB,  LTHUMB,               RTHUMB,   KC_SPC,     IMEON,       KC_RALT
          //`---------------------------------------------|   |--------------------------------------------'
),
/*
  [_NICOLA] = LAYOUT(
  //,-----------------------------------------------------|   |--------------------------------------------------------------------------------.
       KC_ESC,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,        KC_6,    KC_7,    KC_8,    KC_9,    KC_0, KC_MINS,  KC_EQL, KC_BSLS,  KC_GRAVE,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------+--------|
       KC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P, KC_QUOT,KC_LBRC, KC_RBRC,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------|
     KC_LCTL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,        KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_BACKSPACE,  KC_ENT,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,        KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH, KC_RSFT, MO(_FN),
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
               KC_LGUI, KC_LALT,  IMEOFF,  LTHUMB,               KC_SPC,   IMEON,     KC_RALT,       KC_RGUI
          //`---------------------------------------------|   |--------------------------------------------'
  ),
  */
  [_FN] = LAYOUT(
  //,-----------------------------------------------------|   |--------------------------------------------------------------------------------.
  TG(_ADJUST),   KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,       KC_F6,   KC_F7,   KC_F8,   KC_F9,  KC_F10,  KC_F11,  KC_F12,  KC_INS,  KC_DEL,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------+--------|
      _______, _______, _______, _______, _______, _______,     _______, _______, KC_PSCR, KC_A,KC_PAUSE,   KC_UP, _______, KC_BSPC,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------|
      _______, _______, _______, _______, _______, _______,     _______, _______, KC_HOME, KC_PGUP, KC_LEFT,KC_RIGHT, _______,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
      _______, _______, _______, _______, _______, _______,     _______, _______,  KC_END, KC_PGDN, KC_DOWN, _______, _______,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
               _______, _______, _______, _______,              _______, _______,          KC_STOP, _______
          //`---------------------------------------------|   |--------------------------------------------'
  ),

  /*
  [_ADJUST] = LAYOUT( // Base ç
  //,-----------------------------------------------------|   |--------------------------------------------------------------------------------.
  TG(_ADJUST), XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,     XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,   QK_BOOT,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,     XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,     RGB_TOG, RGB_MOD, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,     RGB_VAD, RGB_VAI, RGB_HUD, RGB_HUI, RGB_SAD, RGB_SAI, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
               XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,              XXXXXXX, XXXXXXX,          KC_STOP, XXXXXXX
          //`---------------------------------------------|   |--------------------------------------------'
  ),*/
};

void set_space_field(SPACE_FIELD field) {
    space_field = field;
}

SPACE_FIELD is_space_field(void) {
    return space_field;
}

bool is_ime_on(void) {
    return ime_status;
}
void set_ime_status(bool im) {
    ime_status = im;
}

static bool is_done_ovride(void){
    return override;
}
static void done_over_ride(bool over){
    override = over;
}


void set_fig(uint16_t key, uint32_t time) {
    fig      = key;
    fig_time = time;
    // repeat_fig = 0;
    // repeat_thumb = 0;
}

void set_thumb(uint16_t key, uint32_t time) {
    thumb      = key;
    thumb_time = time;
    // repeat_fig = 0;
    // repeat_thumb = 0;
}

void set_fig_first(bool on){
    fig_first = on;
}

bool is_fig_first(void){
    return fig_first;
}

void clear(uint16_t key) {
    if (key == thumb) {
        thumb = 0;
    } else if (key == fig) {
        fig = 0;
    }
    last_key = 0;
}

uint32_t set_timer(uint16_t keycode) {
    // record構造体のevent.timeはサイズが2バイト(uint16_t)なので使わない
    pressed_time = timer_read32();
    tm_key       = keycode; // goto  matrix_scan_user(void)
    return pressed_time;
}

uint8_t convert_sv_table(uint16_t keycode) {
    for (uint8_t i = 0; i < S_VOICED_KEY_SIZE; i++) {
        if (s_voiced_key[i] == (uint8_t)keycode) return i;
    }
    return UINT8_MAX;
}

uint8_t convert_table(uint16_t keycode, size_t array_size) {
    for (uint8_t i = 0; i < array_size; i++) {
        if (oasys_key[i] == (uint8_t)keycode) return i;
    }
    return UINT8_MAX;
}

void process_bs(void) {
    uint8_t* addr = (uint8_t*)0;

    uint8_t p_key = (uint8_t)(prev_key & 0xff);
    if (is_done_ovride() && p_key) {
        tap_code(KC_BACKSPACE);
        tap_code(KC_BACKSPACE);
        addr = (uint8_t*)pgm_read_word(nicola_single[p_key]);
        if (addr) {
            send_string((const char *)addr);
        }
        done_over_ride(false);
        //return false;
    }
    //return true;
}

void set_OVkey(uint8_t key, uint8_t thumb) {
    uint8_t dest = 0;
    if (key == 0) {
        if (prev_key) {
            prev_key = 0;
        }
        return;
    }
    done_over_ride(false);
    for (uint8_t i = 0, j = 0; i < F_KEY_SIZE; i++) {
        if (i >= OVER_RIDE) {        // OVER_RIDE = 3;
            j += STEP;               // STEP = 5;
            if (fst_key[i] == key) { // ち, り, に, て, う, き, ひ,し
                if (thumb) {
                    if(thumb == (uint8_t)RTHUMB){
                        dest = thumb;
                    }
                } else {
                    dest = j;
                }
                prev_key = (dest << S_BYTE) | key; // BSキー対策
                return;
            }
        }
        j++;
    }
    if (prev_key) prev_key = 0;
}

uint8_t* get_OVkey(uint8_t key, uint8_t shift_code) { // key�ɂ̓��A���ȃL�[�R�[�hfig��n��
    uint8_t dest = (prev_key >> S_BYTE) & 0xFF;
    //dest--;
    for (uint8_t i = 0; i < S_KEY_SIZE; i++) {
        if (sec_key[i] == key) {
            done_over_ride(true);
            if (shift_code) return (uint8_t*)pgm_read_word(oaco_single[shift_code]);
            if (dest >= STEP) tap_code(KC_BACKSPACE);
            return (uint8_t*)pgm_read_word(over_ride[dest + i]);
        }
    }
    done_over_ride(false);
    return (uint8_t*)0;
}


bool process_OASYS(SYS_EVENT event, uint16_t key, uint32_t event_time) {
    /*  状態遷移表を忠実になぞる*/
    switch (state) {
        case on_init:
            fig       = 0;
            thumb     = 0;
            fig_first = false;
            last_key  = 0;
            tm_key    = 0;
            switch (event) {
                case Fig_Key_Down:
                    set_fig(key, event_time); /////////////////////
                    state = on_fig;
                    break;
                case Thumb_Key_Down:
                    /*if(!is_ime_status() || layer_state_is(_QWERTY)){//QWERTY
                    send_key(fig,QWERTY_THUMB);
                    }*/
                    set_thumb(key, event_time);
                    state = on_thumb;
                    break;
                default:
                    break;
            }
            break;
        case on_fig:
            switch (event) {
                case Fig_Key_Down:
                    send_key(fig, thumb);
                    set_fig(key, event_time);
                    break;
                case Thumb_Key_Down:
                    set_thumb(key, event_time);
                    state     = fig_to_thumb;
                    set_fig_first(true);
                    break;
                case Key_up:
                    if (key == fig) {
                        send_key(fig, thumb);
                        state = on_init;
                    }
                    break;
                case Time_over:
                    // prev_state = fig + thumb;
                    send_key(fig, thumb);
                    state = on_init; // �������̓��s�[�g����
                    break;
                case Break_key:
                    send_key(fig, thumb);
                    state = on_init;
                    break;
                default:
                    break;
            }
            break;
        case on_thumb:
            switch (event) {
                case Fig_Key_Down:
                    fig = key;
                    send_key(fig, thumb);
                    state = on_init;
                    break;
                case Thumb_Key_Down:
                    send_key(fig, thumb);
                    set_thumb(key, event_time);
                    state = on_thumb;
                    break;
                case Key_up:
                    if (key == thumb) {
                        send_key(fig, thumb);
                        state = on_init;
                    }
                    break; // 6/13
                case Time_over:
                    // if(layer_state_is(OASYS)) break;
                    send_key(fig, thumb);
                    state = on_init;
                    break;
                case Break_key:
                    send_key(fig, thumb);
                    state = on_init;
                    break;
                default:
                    break;
            }
            break;
        case fig_to_thumb: // 文字キー親指キーセット状態で
            switch (event) {
                case Fig_Key_Down: // 文字キーが押された
                    // 3キー分岐処理
                    if ((thumb_time - fig_time) >= (event_time - thumb_time)) {
                        send_key(fig, 0);
                        fig = key;
                        send_key(fig, thumb);
                        state = on_init;
                    } else {
                        send_key(fig, thumb);
                        clear(thumb);
                        set_fig(key, event_time);
                        state = on_fig;
                    }
                    break;
                case Thumb_Key_Down:
                    send_key(fig, thumb);
                    clear(fig);
                    set_thumb(key, event_time);
                    state = on_thumb;
                    break;
                case Key_up:
                    if (key == fig && key_shared) { // �����L�[��������A�ϊ��L�[���p�^NICOLA�̐ݒ�Ȃ��
                        // �ȉ��A�ϊ��L�[���p�^�̏����B
                        if ((event_time - thumb_time < NICOLA_TIME) && ((thumb_time - fig_time) > (event_time - thumb_time))) {
                            send_key(fig, 0); // ��ɉ����������L�[�̒P�ƑŌ�
                            clear(fig);
                            set_thumb(key, event_time);
                            state = on_thumb;
                            break;
                        }
                    }

                    send_key(fig, thumb);
                    state = on_init;
                    break;
                case Time_over:
                case Break_key:
                    send_key(fig, thumb);
                    state = on_init;
                    break;
                default:
                    break;
            }
        default:
            break;
            return true;
    }
    return false;
}

/* bool is_oaco_key(uint16_t key){
    if      (key >= KC_A && key <= KC_0)       return true;
    else if (key >= KC_TAB && key <= KC_SLASH) return true;
    else if (key >= RTHUMB || key <= IMEOFF)   return true;
    else    return false;
}*/

bool process_record_user(uint16_t keycode, keyrecord_t* record) {
    if (layer_state_is(_QWERTY)) { // if (!oaco_on) {
        return true;
    }
    // if (!is_oaco_key(keycode) || get_mods() != 0) {
    if (get_mods() != 0) {
        process_OASYS(Break_key, keycode, set_timer(keycode));
        state = on_init;
        set_OVkey(0, 0);
        return true;
    }

    switch (keycode) {
        case KC_A ... KC_0:
            if (record->event.pressed) {
                process_OASYS(Fig_Key_Down, keycode, set_timer(keycode));
                set_space_field(init);
            } else {
                process_OASYS(Key_up, keycode, timer_read32()); // timer_read32()�͎g�p����
            }
            return false;
        case KC_ENTER:
            // case KC_ESCAPE:
            if (record->event.pressed) {
                set_space_field(Space_in);
            }
            return true;
        case KC_BACKSPACE:
            if (record->event.pressed) {
                process_bs();
            }
            return true;
        case KC_SPACE: // �T�u�̐e�w�L�[
            if (!is_ime_on() || layer_state_is(_QWERTY2)) {
                if (get_state() != on_init) {
                    process_OASYS(Break_key, keycode, 0);
                }
                return true;
            }

            if (record->event.pressed) {
                process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
            } else {
                process_OASYS(Key_up, keycode, 0);
            }
            return false;

        case KC_LEFT_BRACKET ... KC_SLASH:
            if (record->event.pressed) {
                process_OASYS(Fig_Key_Down, keycode, set_timer(keycode));
                set_space_field(init);

            } else {
                process_OASYS(Key_up, keycode, timer_read32());
            }
            return false;

        case RTHUMB: // �e�w�L�[
        case LTHUMB:

            if (!is_ime_on() || layer_state_is(_QWERTY2)) {
                if (get_state() != on_init) {
                    process_OASYS(Break_key, keycode, 0);
                }
                return true;
            }

            if (record->event.pressed) {
                process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
            } else {
                process_OASYS(Key_up, keycode, 0);
            }
            return false;
        case STHUMB:
            if (layer_state_is(_OACO)) {
                if (is_ime_on()) {
                    if (record->event.pressed) {
                        process_OASYS(Thumb_Key_Down, keycode, set_timer(0));
                    } else {
                        process_OASYS(Key_up, keycode, 0);
                    }
                    return false;
                } else {
                    if (record->event.pressed) {
                        if (get_state() != on_init) {
                            process_OASYS(Break_key, keycode, 0);
                        }
                        register_code(KC_BACKSLASH);
                    } else {
                        unregister_code(KC_BACKSLASH);
                    }
                    return false;
                }
            } else {
                if (get_state() != on_init) {
                    process_OASYS(Break_key, keycode, 0);
                }
            }
            return true;

        /*****************************
          if (layer_state_is(_OACO) ) {
              if (record->event.pressed){
                  process_OASYS(Thumb_Key_Down,keycode,set_timer(0));
              }
              else{
                  process_OASYS(Key_up,keycode,0);
              }
              return false;
          }
          else{
              if(get_state() != on_init){
                  process_OASYS(Break_key,keycode,0);
              }
          }
          return true;
          */
        case IMEON:
        case IMEOFF:
            if (record->event.pressed) {
                process_OASYS(Thumb_Key_Down, keycode, set_timer(0));
            } else {
                process_OASYS(Key_up, keycode, 0);
            }
            return false;

        default:
            return true;
    }
}

void send_key(uint16_t fig, uint16_t thum) {
    if (!is_ime_on() || layer_state_is(_QWERTY2)) { // ローマ字入力でも有効
        send_qwerty_key(fig, thum);
        return;
    }
    if (layer_state_is(_NICOLA) || layer_state_is(_OASYS)) {
        send_nicola_key(fig, thum);
        return;
    }
    if (layer_state_is(_OACO)) {
        send_oaco_key(fig, thum);
        return;
    }
}

void send_qwerty_key(uint16_t fig, uint16_t thum) {
    if (fig) {
        if (thumb) {
            layer_on(_FN);
            tap_code(fig);
            layer_off(_FN);
        } else {
            tap_code(fig);
        }
    } else {
        if (thumb == IMEON) {
            set_ime_status(true); // 親指ON
            tap_code(KC_INT4);
            tap_code(KC_LNG1);
        } else if (thumb == IMEOFF) {
            set_ime_status(false);
            tap_code(KC_INT5);
            tap_code(KC_LNG2);
        }
    }
}

void send_nicola_key(uint16_t fig, uint16_t thum) {
    uint8_t* addr = (uint8_t*)0;
    if (fig) {
        uint8_t index = convert_table(fig, OASYS_KEY_SIZE);
        if (thumb) {
            if (thumb == RTHUMB) {
                addr = (uint8_t*)pgm_read_word(Right_shift[index]);
                if (addr) {
                    send_string((const char *)addr);
                }
            } else if (thumb == LTHUMB) {
                addr = (uint8_t*)pgm_read_word(Left_shift[index]);
                if (addr) {
                    send_string((const char *)addr);
                }
            } else if (thumb == IMEON || thumb == IMEOFF) {
                uint8_t i = convert_sv_table(fig);
                if (i == UINT8_MAX) {
                    layer_on(_FN);
                    tap_code(fig);
                    layer_off(_FN);
                    return;
                }
                addr = (uint8_t*)pgm_read_word(semi_voiced[i]);
                if (addr) {
                    send_string((const char *)addr);
                }
            }
        } else {
            addr = (uint8_t*)pgm_read_word(nicola_single[index]);
            if (addr) {
                send_string((const char *)addr);
            }
        }
    } else if (thumb && layer_state_is(_NICOLA)) {
        if (thumb == RTHUMB)
            tap_code(KC_SPACE);
        else if (thumb == LTHUMB){
            register_code(KC_LCTL);//Ctrlキー
            tap_code(KC_U);
            unregister_code(KC_LCTL);
        }

            //tap_code(LCTL(KC_U)); // Left_Ctrl+U
        else if (thumb == IMEON) {
            set_ime_status(true); // 親指ON
            tap_code(KC_INT4); // 変換キー
            tap_code(KC_LNG1);
        } else if (thumb == IMEOFF) {
            set_ime_status(false);
            tap_code(KC_INT5);
            tap_code(KC_LNG2);
        }
    }
}

// void send_oaco_key(uint16_t fig,uint16_t thum,size_t array_size){
void send_oaco_key(uint16_t fig, uint16_t thum) {
    uint8_t*    addr  = (uint8_t*)0;
    if (fig) {
        uint8_t index = convert_table(fig, OASYS_KEY_SIZE);
        if (thumb) {
            if (thumb == RTHUMB) {
                if(prev_key){
                    addr = get_OVkey(fig, index);
                    if (addr) {
                        send_string((const char *)addr);
                }
                    return;
                }
                addr = (uint8_t*)pgm_read_word(right_shift[index]);
                if (addr) {
                    send_string((const char *)addr);
                    set_OVkey(index, thumb);
                }
            }
            else if (thumb == LTHUMB) {
                addr = (uint8_t*)pgm_read_word(left_shift[fig]);
                if (addr) {
                    send_string((const char *)addr);
                    set_OVkey(index, thumb);
                }
                else {//逆サイドシフト
                    addr = (uint8_t*)pgm_read_word(oaco_single[index]);
                    if (addr) {
                        send_string((const char *)addr);
                        if (is_fig_first()) {
                            SEND_STRING("ltu");
                        }
                        set_OVkey(0, 0);
                    }
                }
            }// else if (thumb == LTHUMB)

            else if ((thumb == KC_SPC) || (thumb == STHUMB)) {
                if (fig == KC_K && thumb == KC_SPC) {
                    tap_code(KC_SPACE);
                    set_space_field(Enter_in);
                    return;
                }
                addr = (uint8_t*)pgm_read_word(sub_shift[fig]);
                if (addr) send_string((const char *)addr);
                set_OVkey(0, 0);

            } else if (thumb == IMEON || thumb == IMEOFF) {
                layer_on(_FN);
                tap_code(fig);
                layer_off(_FN);
            }
        } else { // fig only
            if(prev_key){
                addr = get_OVkey(fig, 0);
                if (addr) {
                    send_string((const char *)addr);
                }
                return;
            }

            addr = (uint8_t*)pgm_read_word(oaco_single[index]);
            if (addr) {
                send_string((const char *)addr);
                set_OVkey(index, 0);
            }
        }
    } else {
        if (thumb == KC_SPACE) {
            tap_code(KC_DOT);
            set_space_field(init);
        } else if (thumb == RTHUMB) {
            tap_code(KC_COMMA);
            set_space_field(init);
        } else if (thumb == LTHUMB) {
            space_field = is_space_field();
            if (space_field == Enter_in) {
                tap_code(KC_ENTER);
                tap_code(KC_SPACE);
                set_space_field(Space_in);
            } else if (space_field == Space_in) {
                tap_code(KC_SPACE);
            } else {
                SEND_STRING("ltu");
                set_space_field(init);
            }
        } else if (thumb == STHUMB) {
            tap_code(KC_SLASH);
            set_space_field(init);
        } else if (thumb == IMEON) {
            set_ime_status(true); // 親指ON
            set_space_field(Space_in);
            tap_code(KC_INT4);
            tap_code(KC_LNG1);
        } else if (thumb == IMEOFF) {
            set_ime_status(false);
            tap_code(KC_INT5);
            tap_code(KC_LNG2);
        }
        // thumb = 0;
    }
}

/*
void process_bs() {
    uint8_t* addr = (uint8_t*)0;

    uint8_t p_key = (uint8_t)(prev_key & 0xff);
    if (is_done_ovride() && p_key) {
        tap_code(KC_BACKSPACE);
        tap_code(KC_BACKSPACE);
        addr = (uint8_t*)pgm_read_word(nicola_single[p_key]);
        if (addr) {
            send_string(addr);
        }
        done_over_ride(false);
        //return false;
    }
    //return true;
}

void set_OVkey(uint8_t key, uint8_t thumb) {
    uint8_t dest = 0;
    if (key == 0) {
        if (prev_key) {
            prev_key = 0;
        }
        return;
    }
    done_over_ride(false);
    for (uint8_t i = 0, j = 0; i < F_KEY_SIZE; i++) {
        if (i >= OVER_RIDE) {        // OVER_RIDE = 3;
            j += STEP;               // STEP = 5;
            if (fst_key[i] == key) { // ち, り, に, て, う, き, ひ,し
                if (thumb) {
                    if(thumb == (uint8_t)RTHUMB){
                        dest = thumb;
                    }
                } else {
                    dest = j;
                }
                prev_key = (dest << S_BYTE) | key; // BSキー対策
                return;
            }
        }
        j++;
    }
    if (prev_key) prev_key = 0;
}

uint8_t* get_OVkey(uint8_t key, uint8_t shift_code) { // key�ɂ̓��A���ȃL�[�R�[�hfig��n��
    uint8_t dest = (prev_key >> S_BYTE) & 0xFF;
    //dest--;
    for (uint8_t i = 0; i < S_KEY_SIZE; i++) {
        if (sec_key[i] == key) {
            done_over_ride(true);
            if (shift_code) return (uint8_t*)pgm_read_word(oaco_single[shift_code]);
            if (dest >= STEP) tap_code(KC_BACKSPACE);
            return (uint8_t*)pgm_read_word(over_ride[dest + i]);
        }
    }
    done_over_ride(false);
    return (uint8_t*)0;
}
*/

void matrix_scan_user(void) {
    if (tm_key) {
        if ((tm_key == last_key) && (timer_elapsed32(pressed_time) >= JUDG_TIME)) {
            //  if JUDG_TIME  or more have passed
            process_OASYS(Time_over, tm_key, 0);
        }
        tm_key = 0;
    }
    /*if ((SET_REPEAT) && (state == on_key_repeat){
            if((time_out){
                if (timer_elapsed32(repeat_time) >= time_out)){// == FT_DELAY
                    send_key();
                    time_out == INTERVAL_DELAY;// ���s�[�g�Ԋu���Z�b�g
                    repeat_time = timer_read32();// timer�����Z�b�g
                }
            }
    }*/
}
