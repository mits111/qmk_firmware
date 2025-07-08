#include QMK_KEYBOARD_H
#include "keymap.h"


#define GU_ESC LGUI_T(KC_ESC)

//書式 LT(layer, key) → 表記 LT(LOWER, IMEON)
#define LOW_ON LT(LOWER, IMEON)
#define RAI_OFF LT(RAISE, IMEOFF)

enum custom_keycodes {
    RTHUMB = SAFE_RANGE,
    LTHUMB,
    STHUMB,
    KANA,
    IMEON,
    IMEOFF,
    FANC,
    OACO,
    NICOLA,
    MAC,
    WIN,
    SHARE,
    EXPN
    };
    /* note
        case IMEON:
        case IMEOFF:
        // 文字キーの同時打鍵で半濁音(逆サイドシフト)
            * 当該キーを押しつづけながら文字キー押下(同手シフト)で_CHARレイヤーへ(数字、記号キーを打てる)
        case STHUMB:// IMEOFF(_OASYS)では_CHARを兼用し数字、記号キーを割り当てる
        case KC_BSLS:// IMEON(_OASYS)においても_CHARを兼用し数字、記号キーを割り当てる
    ***/

enum layer_number {
    _OACO = 0,
    _OASYS,
    _CHAR,
    _FUNC,
    _ADJUST,
};



const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
 /* [_QWERTY] = LAYOUT_split_3x6_3_ex2(
  //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
       KC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T, KC_LGUI,   KC_BSPC,   KC_Y,    KC_U,    KC_I,    KC_O,   KC_P,  KC_MINUS,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
      KC_LCTL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G, KC_ESC,    KC_ENT,    KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_QUOT,
  //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                       KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,  KC_RSFT,
  //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                          KC_LGUI, IMEOFF,  KC_SPC,     KC_ENT, IMEON, KC_RALT
                                      //`--------------------------'  `--------------------------'

  ),
  */

  [_OACO] = LAYOUT_split_3x6_3_ex2(
  //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
       KC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,  IMEOFF,   KC_BSPC,   KC_Y,    KC_U,    KC_I,    KC_O,   KC_P,  KC_MINUS,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
      KC_LCTL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    FANC,    KC_ENT,    KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_QUOT,
  //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                       KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,  KC_RSFT,
  //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|

                                          STHUMB, LTHUMB,  GU_ESC,     KC_SPC, RTHUMB, KC_BSLS
                                      //`--------------------------'  `--------------------------'
  ),

 [_OASYS] = LAYOUT_split_3x6_3_ex2(
  //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
      _______, _______, _______, _______, _______, _______, KC_BSLS,    KC_DEL, _______, _______, KC_UP, _______, _______, _______,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
      _______, _______, _______, _______, _______, _______,    FANC,   KC_ENT, KC_HOME, KC_LEFT, KC_DOWN, KC_RIGHT, KC_END, _______,
  //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
      _______, _______, _______, _______, _______, _______,                      _______, _______, KC_DOWN, _______, _______, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                          IMEOFF, LTHUMB,  KANA,      KC_SPC, RTHUMB, IMEON
                                      //`--------------------------'  `--------------------------'
  ),


  [_CHAR] = LAYOUT_split_3x6_3_ex2(
  //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
       KC_TAB, KC_1,    KC_2   , KC_3,    KC_4,    KC_5,   IMEOFF,    KC_BSPC, KC_EXLM, KC_AT, KC_HASH, KC_DLR, KC_PERC, KC_CIRC,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
      KC_LCTL, KC_6,    KC_7   , KC_8   , KC_9,    KC_0,   _______,  KC_ENT, KC_MINUS, KC_PLUS,  KC_LBRC, KC_RBRC,  KC_TILD,KC_AMPR,
  //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT, _______, _______, _______, _______, _______,                     KC_ASTR,  KC_EQL, KC_LCBR, KC_RCBR, KC_PERC, _______,
  //|--------+--------+--------+-------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                          IMEOFF, LTHUMB,  KANA,      KC_SPC, RTHUMB, IMEON
                                      //`--------------------------'  `--------------------------'
  ),

  [_FUNC] = LAYOUT_split_3x6_3_ex2(
  //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
      _______, _______, _______, _______, _______, _______, KC_BSLS,    KC_DEL , _______, _______, KC_UP, _______, _______, _______,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
      _______, _______, _______, _______, _______, _______, _______,   KC_ENT, KC_HOME, KC_LEFT, KC_DOWN, KC_RIGHT, KC_END, _______,
  //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
      _______, _______, _______, _______, _______, _______,                      _______, _______, KC_DOWN, _______, _______, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|                                          IMEOFF, LTHUMB,  KANA,      KC_SPC, RTHUMB, IMEON
                                         _______, _______,  _______,   _______, _______, _______
                                      //`--------------------------'  `--------------------------'
  ),

  [_ADJUST] = LAYOUT_split_3x6_3_ex2(
  //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
      QK_BOOT,     WIN, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,   OACO, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
      XXXXXXX,    SHARE,   XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
       XXXXXXX, XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX,                      NICOLA,  MAC, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                         XXXXXXX, XXXXXXX,  XXXXXXX,   XXXXXXX, XXXXXXX, XXXXXXX
                                      //`--------------------------'  `--------------------------'
  )


};

static enum layer_number base_layer, hold_layer;

static user_config_t user_config;
static bool mac_key;
static bool shared_N_key;

static bool ime_status;


// 同時打鍵判定用 uint16_t version
static uint16_t fig; // 文字キー
static uint16_t fig_time;
static uint16_t thumb;
static uint16_t thumb_time;

//static const uint16_t QWERTY_THUMB = 1; // 親指キーとしてありえない値
static const uint32_t JUDG_TIME = 100;
static uint32_t pressed_time; //for timer_read32()
static uint16_t       tm_key;


#define F_KEY_SIZE sizeof(fst_key)
#define S_KEY_SIZE sizeof(sec_key)

// #define UINT8_MAX 255
#define S_VOICED_KEY_SIZE sizeof(s_voiced_key)
#define OASYS_KEY_SIZE sizeof(oasys_key)
static const size_t NUM_KEY_SIZE   = 10;
static const size_t ALPHA_KEY_SIZE = OASYS_KEY_SIZE - NUM_KEY_SIZE;

static STATE state = on_init;



static KEY_FIELD key_field = init;


static const int S_BYTE = 8;





static bool fig_first;



static const uint8_t INIT        = 0;
static const uint8_t OVER_RIDE   = 3;
static const uint8_t STEP        = 5;

static const uint8_t A_KEY = 1;

static uint16_t pressed_char;


static uint16_t      prev_key ; // fst_keyに対応する8個のkeycodeが入る
static const uint8_t THUMB    = (uint8_t)256;


static uint8_t fst_key[] = {0x0A, 0x0E, 0x18, 0x0B, 0x04, 0x06, 0x14, 0x16};
                        //{KC_G,KC_K,KC_U,'KC_H','KC_A','KC_C','KC_Q','KC_S'};

static uint8_t sec_key[] = {0x34,0x38,0x13,0x2F,0x12};
                    //{KC_QUOTE, KC_SLASH, KC_P, KC_LBRC, KC_O};


static bool override;


/**  for key repeat
static const uint32_t        FT_DELAY       = 250;
static const uint32_t        INTERVAL_DELAY = 80;
*/

static const uint32_t        NICOLA_TIME    = 80;

static void send_key(uint16_t fig, uint16_t thum);
static void send_qwerty_key(uint16_t fig, uint16_t thum);
static void send_nicola_key(uint16_t fig, uint16_t thum);
static void send_oaco_key(uint16_t fig, uint16_t thum);

static STATE get_state(void) {
    return state;
}


static void set_key_field(KEY_FIELD field) { // uint16_t key
    //pressed_char = key;
    key_field = field;
}

static KEY_FIELD is_key_field(void) {
    return key_field;
}

static void set_ime_status(bool im) {
    ime_status = im;
}

static bool is_ime_on(void) {
    return ime_status;
}


static void set_done_ovride(bool over){
    override = over;
}

static bool is_done_ovride(void){
    return override;
}



//同時打鍵判定用
static void set_fig(uint16_t key, uint32_t time) {
    fig      = key;
    fig_time = time;
}

static void set_thumb(uint16_t key, uint32_t time) {
    thumb      = key;
    thumb_time = time;
}

static uint32_t set_timer(uint16_t keycode) {
    // record構造体のevent.timeはサイズが2バイト(uint16_t)なので使わない
    pressed_time = timer_read32();
    tm_key       = keycode; // goto  matrix_scan_user(void)
    return pressed_time;
}

void set_init(void){
    if(fig)         fig        = 0;
    if(fig_time)    fig_time   = 0;
    if(thumb)       thumb      = 0;
    if(thumb_time)  thumb_time = 0;
    if(fig_first)   fig_first  = false;
    if(tm_key)      tm_key     = 0;
}


static void set_fig_first(bool on){
    fig_first = on;
}

static bool is_fig_first(void){
    return fig_first;
}

static void clear(uint16_t key) {
    if (key == thumb) {
        thumb = 0;
    } else if (key == fig) {
        fig = 0;
    }
}


static uint8_t convert_sv_table(uint16_t keycode) {
    for (uint8_t i = 0; i < S_VOICED_KEY_SIZE; i++) {
        if (s_voiced_key[i] == (uint8_t)keycode) return i;
    }
    return UINT8_MAX;
}

static uint8_t convert_table(uint16_t keycode, size_t array_size) {
    for (uint8_t i = 0; i < array_size; i++) {
        if (oasys_key[i] == (uint8_t)keycode) return i;
    }
    return UINT8_MAX;
}


static void process_bs(void) {
    uint8_t* addr = (uint8_t*)0;

    uint8_t p_key = (uint8_t)(prev_key & 0xff);
    if (is_done_ovride() && p_key) {
        tap_code(KC_BACKSPACE);
        tap_code(KC_BACKSPACE);
        //addr = (uint8_t*)pgm_read_word(nicola_single[p_key]);
        addr = (uint8_t*)pgm_read_ptr(&nicola_single[p_key]);
        if (addr) {
            send_string((const char *)addr);
        }
        set_done_ovride(false);
    }
}

static void set_OVkey(uint8_t key, uint8_t thumb) {
    uint8_t dest = 0;
    if (key == 0) {
        if (prev_key) {
            prev_key = 0;
        }
        return;
    }
    set_done_ovride(false);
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

static uint8_t* get_OVkey(uint8_t key, uint8_t shift_code) { // key�ɂ̓��A���ȃL�[�R�[�hfig��n��
    uint8_t dest = (prev_key >> S_BYTE) & 0xFF;
    for (uint8_t i = 0; i < S_KEY_SIZE; i++) {
        if (sec_key[i] == key) {
            set_done_ovride(true);
            //if (shift_code) return (uint8_t*)pgm_read_word(oaco_single[shift_code]);
            if (shift_code) return (uint8_t*)pgm_read_ptr(&oaco_single[shift_code]);
            if (dest >= STEP) tap_code(KC_BACKSPACE);
            return (uint8_t*)pgm_read_ptr(&over_ride[dest + i]);
            //return (uint8_t*)pgm_read_word(over_ride[dest + i]);
        }
    }
    set_done_ovride(false);
    return (uint8_t*)0;
}

void set_keypress(uint16_t key){
    if(fig){
        pressed_char = fig;
        register_code(pressed_char);
    }
}

void reset_keypress(void){
    if(pressed_char){
        unregister_code(pressed_char);
        pressed_char = 0;
    }
}


void switch_Clayer(void){
    layer_on(_CHAR);
    update_tri_layer(_CHAR, _FUNC, _ADJUST);
    hold_layer = _CHAR;
}


/*
void release_char(void){//そもそも必要か？
    if(pressed_char){
        unregister_code(pressed_char);
        pressed_char = 0;
    }
}
*/


void reset_layer(void){
    if(hold_layer == _CHAR){
        layer_off(hold_layer);
        update_tri_layer(_CHAR, _FUNC, _ADJUST);
        hold_layer = base_layer;
    }
}




void send_key(uint16_t fig, uint16_t thum) {

    if (!is_ime_on()) {
        send_qwerty_key(fig, thum);
        return;
    }
    if (layer_state_is(_OASYS)) {
        send_nicola_key(fig, thum);
        return;
    }
    if (layer_state_is(_OACO)) {
        send_oaco_key(fig, thum);
        return;
    }
}

void send_qwerty_key(uint16_t fig, uint16_t thum) {
// IME/OFF
    if (fig) {
        if (thumb) {
            layer_on(_CHAR);
            tap_code(fig);
            layer_off(_CHAR);
        } else {
            set_keypress(fig);
            //switch_layer(fig,_QWERTY);
            //if(is_key_field() != Qwerty_in) set_key_field(Qwerty_in);
            //Qwerty_inのあいだにそれ以外のキーが押されたら？
            //layer_on(_QWERTY);
            //register_code(fig);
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
         else if (thumb == EXPN){ //time out
            switch_Clayer();
        }
   }
}

void send_nicola_key(uint16_t fig, uint16_t thum) {
    uint8_t* addr = (uint8_t*)0;
    if (fig) {
        uint8_t index = convert_table(fig, OASYS_KEY_SIZE);
        if (thumb) {
            if (thumb == RTHUMB) {
                addr = (uint8_t*)pgm_read_ptr(&Right_shift[index]);
                if (addr) {
                    send_string((const char *)addr);
                }
            } else if (thumb == LTHUMB) {
                addr = (uint8_t*)pgm_read_ptr(&Left_shift[index]);
                if (addr) {
                    send_string((const char *)addr);
                }
            } else if (thumb == IMEON ){
                addr = (uint8_t*)pgm_read_ptr(&Right_sub[index]);//|| thumb == IMEOFF) {
                if (addr) {
                    send_string((const char *)addr);
                }
                else{
                    switch_Clayer();
                    set_keypress(fig);

                }
            }
            else if (thumb == IMEOFF ){
                addr = (uint8_t*)pgm_read_ptr(&Left_sub[index]);
                if (addr) {
                    send_string((const char *)addr);
                }
                else{
                    switch_Clayer();
                    update_tri_layer(_CHAR, _FUNC, _ADJUST);
                    set_keypress(fig);
                }
            }
        } else {
            addr = (uint8_t*)pgm_read_ptr(&nicola_single[index]);
            if (addr) {
                send_string((const char *)addr);
            }
        }
    } else if (thumb && layer_state_is(_OASYS)) {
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
        }
        else if (thumb == IMEOFF) {
            set_ime_status(false);
            tap_code(KC_INT5);
            tap_code(KC_LNG2);
        }
        else if (thumb == EXPN){ //time out
            switch_Clayer();
            update_tri_layer(_CHAR, _FUNC, _ADJUST);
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
                addr = (uint8_t*)pgm_read_ptr(&right_shift[index]);
                if (addr) {
                    send_string((const char *)addr);
                    set_OVkey(index, thumb);
                }
            }
            else if (thumb == LTHUMB) {
                addr = (uint8_t*)pgm_read_ptr(&left_shift[fig]);
                if (addr) {
                    send_string((const char *)addr);
                    set_OVkey(index, thumb);
                }
                else {//逆サイドシフト
                    addr = (uint8_t*)pgm_read_ptr(&oaco_single[index]);
                    if (addr) {
                        send_string((const char *)addr);
                        if (is_fig_first()) {
                            SEND_STRING("ltu");
                        }
                        set_OVkey(0, 0);
                    }
                }
            }
            else if (thumb == STHUMB){//Left side
                addr = (uint8_t*)pgm_read_ptr(&sub_Lshift[index]);
                if (addr) {
                    if (is_ime_on()) {
                        send_string((const char *)addr);
                        set_OVkey(index, thumb);
                    }
                    return;
                }
                else{
                    switch_Clayer();
                    update_tri_layer(_CHAR, _FUNC, _ADJUST);
                    set_keypress(fig);
                }
            }
            else if (thumb == KC_BSLS) { // Right side
                addr = (uint8_t*)pgm_read_ptr(&sub_Rshift[index]);
                if (addr) {
                    if (is_ime_on()) {
                        send_string((const char *)addr);
                        set_OVkey(index, thumb);
                    }
                    return;
                }
                else{
                    switch_Clayer();
                    set_keypress(fig);
                }
            }
        }


        else { // fig only
            if(prev_key){
                addr = get_OVkey(fig, 0);
                if (addr) {
                    send_string((const char *)addr);
                }
                return;
            }

            addr = (uint8_t*)pgm_read_ptr(&oaco_single[index]);
            if (addr) {
                send_string((const char *)addr);
                set_OVkey(index, 0);
            }
        }
    }
    else { //thumb only
        if (thumb == KC_SPACE) {
            tap_code(KC_DOT);
            set_key_field(init);
        } else if (thumb == RTHUMB) {
            tap_code(KC_COMMA);
            set_key_field(init);
        } else if (thumb == LTHUMB) {
            key_field = is_key_field();
            if (key_field == Enter_in) {
                tap_code(KC_ENTER);
                tap_code(KC_SPACE);
                set_key_field(Space_in);
            } else if (key_field == Space_in) {
                tap_code(KC_SPACE);
            } else {
                SEND_STRING("ltu");
                set_key_field(init);
            }
        } else if (thumb == STHUMB) {
            tap_code(KC_SLASH);
            set_key_field(init);
        } else if (thumb == IMEON) {
            set_ime_status(true); // 親指ON
            set_key_field(Space_in);
            tap_code(KC_INT4);
            tap_code(KC_LNG1);
        } else if (thumb == IMEOFF) {
            set_ime_status(false);
            tap_code(KC_INT5);
            tap_code(KC_LNG2);
        }
        else if (thumb == EXPN){ //time out
            switch_Clayer();

        }
    }
}



bool process_OASYS(SYS_EVENT event, uint16_t key, uint32_t event_time) {
    /*  状態遷移表を忠実になぞる*/
    switch (state) {
        case on_init:
            set_init();
            switch (event) {
                case Fig_Key_Down:
                    set_fig(key, event_time);
                    state = on_fig;
                    break;
                case Thumb_Key_Down:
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
                        // IMEoff時はキーリピートを有効にする。send_qwerty_key(fig, thum)へ
                    if( key == tm_key){
                       send_key(fig, thumb);
                       state = on_init;
                    }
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
                    send_key(0, thumb);
                    set_thumb(key, event_time);
                    state = on_thumb;
                    break;
                case Key_up:
                    if (key == thumb) {
                        send_key(0, thumb);
                        state = on_init;
                    }
                    break; // 6/13
                case Time_over:
                    if(key == tm_key){
                        if(thumb == RTHUMB || thumb == LTHUMB){
                            send_key(0, thumb);
                        }
                        else{
                         send_key(0,EXPN);
                        }
                        state = on_init;
                    }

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
                    if (key == fig && shared_N_key) { // �����L�[��������A�ϊ��L�[���p�^NICOLA�̐ݒ�Ȃ��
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
                    if( key == tm_key){
                        send_key(fig, thumb);
                        state = on_init;
                    }
                case Break_key:
                    send_key(fig, thumb);
                    state = on_init;
                    break;
                default:
                    break;
            }
        default:
            return true;
    }
    return false;
}



void keyboard_post_init_user(void) {
    user_config.raw = eeconfig_read_user();
    mac_key = user_config.mac_mode;
    shared_N_key = user_config.shared_key;
}

void eeconfig_init_user(void) {
    // EEPROMがリセットされた際の初期値
    user_config.raw = 0;
    user_config.mac_mode = true; // デフォルトはmacモード
    user_config.shared_key = false;
    eeconfig_update_user(user_config.raw);
}



bool process_record_user(uint16_t keycode, keyrecord_t* record) {


    if( layer_state_is(_CHAR) || layer_state_is(_FUNC)){
        return true;
    }

    if ((get_mods() != 0) && (get_state() != on_init)){//MOD_MASK_SHIFT
        process_OASYS(Break_key, keycode, 0);
        state = on_init;
        reset_keypress();
        set_OVkey(0, 0);
        return true;
    }

    switch (keycode) {
        case KC_A ... KC_0:
            if (record->event.pressed) {
                process_OASYS(Fig_Key_Down, keycode, set_timer(keycode));
                if (is_ime_on()) set_key_field(init);
            } else {
                process_OASYS(Key_up, keycode, timer_read32());
                if(!is_ime_on() || hold_layer ==_CHAR){
                    reset_keypress();
                }
            }
            return false;
        case KC_ENTER:
            if (record->event.pressed) {
                set_key_field(Space_in);
            }
            else{
                if(!is_ime_on() || hold_layer ==_CHAR){
                    reset_keypress();
                }
            }
            return true;
        case KC_BACKSPACE:
            if (record->event.pressed) {
                process_bs();
            }
            else{
                if(!is_ime_on() || hold_layer ==_CHAR){
                    reset_keypress();
                }
            return true;
        case KC_SPACE:
            if (record->event.pressed) {
                if (!is_ime_on()) {
                    if (get_state() != on_init) {
                        process_OASYS(Break_key, keycode, 0);
                    }
                    return true;
                }
                process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
                return false;
            }
            else{// key release
                if(!is_ime_on() || hold_layer ==_CHAR){
                    reset_keypress();
                    return true;
                }
            }
                process_OASYS(Key_up, keycode, 0);
                return false;
            }



        case KC_SEMICOLON ... KC_SLASH:
        //KC_MINUS'-' ~ KC_RIGHT_BRACKET']'はCorne Cherry では使用しない
            if (record->event.pressed) {
                process_OASYS(Fig_Key_Down, keycode, set_timer(keycode));
                if (is_ime_on()) set_key_field(init);
            } else {
                process_OASYS(Key_up, keycode, timer_read32());
                if(!is_ime_on() || hold_layer ==_CHAR){
                    reset_keypress();
                }
            }
            return false;

        //case STHUMB:
        case RTHUMB:
        case LTHUMB:
            if (record->event.pressed) {
                if (get_mods() == MOD_MASK_SHIFT){
                    set_key_field(Sp_Shift);
                    if(keycode == LTHUMB) register_code(KC_9);
                    else if (keycode == RTHUMB) register_code(KC_0);
                    return false;
                 }
                if (!is_ime_on()) {
                    if (get_state() != on_init) {
                        process_OASYS(Break_key, keycode, 0);
                    }
                    reset_keypress(); //親指シフトしない
                    register_code(KC_SPACE);//親指キーをSpaceに
                    return false; //親指シフトしない
                }
                else{
                    process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
                }

                return false;
            }
            else{// key release
                if(is_key_field() == Sp_Shift){
                    if(keycode == LTHUMB) unregister_code(KC_9);
                    else if (keycode == RTHUMB) unregister_code(KC_0);
                    if (is_ime_on())set_key_field(init);
                    return false;
                }
                /*if (field == EXPN_in){
                    set_key_field(init);
                    layer_off(_CHAR);
                    return false;
                }*/
                if (!is_ime_on()) {
                    unregister_code(KC_SPACE);//ここはなにをしている？
                }
                else{
                    process_OASYS(Key_up, keycode, 0);
                }



            }
            return false;

        case KC_BSLS:
            // L2THUMB:
            if (layer_state_is(_OACO)) {
                // ime on/offの弁別はsend_key内部で行う。
                if (record->event.pressed) {
                    process_OASYS(Thumb_Key_Down, keycode, set_timer(0));
                }
                else{
                    /*if(is_key_field() == EXPN_in){
                        if (is_ime_on())set_key_field(init);
                        layer_off(_CHAR);
                        return false;
                    }*/
                    process_OASYS(Key_up, keycode, 0);
                }
            }
            else{
                if (record->event.pressed) {
                    process_OASYS(Fig_Key_Down, keycode, set_timer(keycode));
                    if (is_ime_on())set_key_field(init);
                }
                else {// key release
                    /*if(is_key_field() == Qwerty_in){
                        unregister_code(fig);
                        layer_off(_QWERTY);
                        return false;
                    }*/
                    process_OASYS(Key_up, keycode, timer_read32());
                }


            }
            return false;



        case IMEON:// IMEONを押しながら文字キー押下で_CHARレイヤーへ
        case IMEOFF://IMEOFFキーと文字キーの同時打鍵で半濁音
            if (record->event.pressed) {
                process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
            }
            else{
                reset_layer();
                return true;
                /*if(hold_layer ==_CHAR){
                    layer_off(_CHAR);
                    hold_layer = 0;*/
            }
            return false;

        case FANC:
            if (record->event.pressed) {
                layer_on(_FUNC);
                update_tri_layer(_CHAR, _FUNC, _ADJUST);
            }
            else{
                layer_off(_FUNC);
                update_tri_layer(_CHAR, _FUNC, _ADJUST);
            }

        case OACO:
            if (record->event.pressed) {
                set_single_persistent_default_layer(_OACO);
                base_layer = _OACO;
            }
            return false;
        case NICOLA:
            if (record->event.pressed) {
                set_single_persistent_default_layer(_OASYS);
                base_layer = _OASYS;
                shared_N_key = false;
            }
            return false;
        case SHARE:
            if (record->event.pressed) {
                set_single_persistent_default_layer(_OASYS);
                base_layer = _OASYS;
                shared_N_key = true;
            }
            return false;
        case MAC:
        if (record->event.pressed) {
            user_config.mac_mode = true;
            eeconfig_update_user(user_config.raw);
            mac_key = user_config.mac_mode;
        }
        return false;
        case WIN:
        if (record->event.pressed) {
            user_config.mac_mode = false;
            eeconfig_update_user(user_config.raw);
            mac_key = user_config.mac_mode;
        }
        return false;





        default:
            return true;
}


void matrix_scan_user(void) {
    if ((tm_key)&& (timer_elapsed32(pressed_time) >= JUDG_TIME))  {
                //  if JUDG_TIME  or more have passed
        process_OASYS(Time_over, tm_key, 0);

        }
}






