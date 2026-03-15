#include QMK_KEYBOARD_H
#include "keymap.h"
//#include "keymap_japanese.h"


//モッドタップ
#define ES_CTL LCTL_T(KC_ESC)
#define GU_F6  LGUI_T(KC_F6)
#define GU_BS  LGUI_T(KC_BACKSPACE)
#define TAB_LT LALT_T(KC_TAB)


//タップダンス用のキー定義
//#define TD_NU TD(TAP_DANCE_KEY_NU)
#define TD_GU TD(TAP_DANCE_KEY_GU)
#define TD_RN TD(TAP_DANCE_KEY_RN)
#define TD_LF TD(TAP_DANCE_KEY_LF) //FUNKキー


enum custom_keycodes {
    RTHUMB = SAFE_RANGE,
    LTHUMB,
    R2THUMB,
    L2THUMB,
    R3THUMB,
    NUM,
    FUNC,
    QWERTY,
    OACO,
    NICOLA,
    MAC,
    WIN,
    SHARE,
    EXN,
    PRSET
    };
    /* note
        case IMEON:
        case IMEOFF:
        // 文字キーの同時打鍵で半濁音(逆サイドシフト)
            * 当該キーを押しつづけながら文字キー押下(同手シフト)で_NUMレイヤーへ(数字、記号キーを打てる)
        case STHUMB:// IMEOFF(_OASYS)では_NUMを兼用し数字、記号キーを割り当てる
        case KC_BSLS:// IMEON(_OASYS)においても_NUMを兼用し数字、記号キーを割り当てる
    ***/

enum layer_number {
    _QWERTY = 0,
    _OACO,
    _OASYS,
    _NUM,
    _FUNC,
    _ADJUST,
};



const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [_QWERTY] = LAYOUT_split_3x6_3_ex2(
  //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
    TAB_LT,     KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,   NUM,      TD_RN,   KC_Y,    KC_U,    KC_I,    KC_O,   KC_P,  KC_MINUS,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
      ES_CTL,     KC_A,    KC_S,    KC_D,    KC_F,    KC_G,  TD_LF,    KC_ENT,    KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_QUOT,
  //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                       KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,  KC_RSFT,
  //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                          GU_BS,   LTHUMB,  KC_SPACE,    KC_SPACE, RTHUMB, R2THUMB
                                      //`--------------------------'  `--------------------------'
  ),




  [_OACO] = LAYOUT_split_3x6_3_ex2(
  //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
     TAB_LT,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,  NUM,       TD_RN,   KC_Y,    KC_U,    KC_I,    KC_O,   KC_P,  KC_MINUS,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
      ES_CTL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,  TD_LF,     KC_ENT,    KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_QUOT,
  //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                       KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,  KC_RSFT,
  //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                           GU_BS,  LTHUMB,  L2THUMB,   R2THUMB,  RTHUMB, KC_SPACE
                                      //`--------------------------'  `--------------------------'
  ),

 [_OASYS] = LAYOUT_split_3x6_3_ex2(
  //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
     TAB_LT,   KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    NUM,        TD_RN,   KC_Y,    KC_U,    KC_I,    KC_O,   KC_P,   KC_QUOT,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
      ES_CTL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,  TD_LF,     KC_ENT,    KC_H,    KC_J,    KC_K,    KC_L,  KC_SCLN, KC_BSPC,
  //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                       KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,  KC_RSFT,
  //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                          //STHUMB, LTHUMB,  KANA,      KC_SPC, RTHUMB, KC_BSLS
                                           L2THUMB,  LTHUMB,  GU_F6,    KC_SPACE,  RTHUMB, R2THUMB
                                      //`--------------------------'  `--------------------------'
  ),


  [_NUM] = LAYOUT_split_3x6_3_ex2(                                     //KC_CIRC^,KC_AMPR&,KC_DLR$,KC_PERC%,KC_UNDS_,
  //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
     _______, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    _______,    _______,   KC_6,    KC_7,   KC_8,    KC_9,    KC_0,  KC_UNDS,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
      _______, KC_EXLM, KC_AT,  KC_HASH, KC_DLR,  KC_PERC, _______,    _______,  KC_CIRC, KC_AMPR,KC_EQL, KC_MINUS, KC_PLUS, KC_ASTR,
  //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
      _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                     KC_TILD, KC_GRAVE,KC_LCBR, KC_RCBR, KC_PIPE, _______,
  //|--------+--------+--------+-------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                         _______,  KC_LCBR, _______,    _______, KC_RCBR, _______
                                      //`--------------------------'  `--------------------------'
  ),

  [_FUNC] = LAYOUT_split_3x6_3_ex2(
  //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
      _______, KC_F1,  KC_F2,    KC_F3,   KC_F4,   KC_F5,   _______,    _______,  KC_F6,   KC_F7,   KC_UP,   KC_F8, KC_F9,   KC_F10,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
      _______, KC_F11,  KC_F12,  _______, _______, _______, _______,   _______, KC_HOME, KC_LEFT, KC_DOWN, KC_RIGHT, KC_END, _______,
  //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
      _______, _______, _______, _______, _______, _______,                      KC_DEL, _______, _______, _______, _______, _______,
  //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                          _______, _______, _______,    _______, _______, _______
                                       //`--------------------------'  `--------------------------'
 ),

  [_ADJUST] = LAYOUT_split_3x6_3_ex2(
  //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
      XXXXXXX, QK_BOOT,    WIN,     EXN, XXXXXXX, XXXXXXX, XXXXXXX,     XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,   OACO, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
      XXXXXXX,   XXXXXXX, SHARE, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    QWERTY, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
       XXXXXXX, XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX,                      NICOLA,  MAC, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                         XXXXXXX, XXXXXXX,  XXXXXXX,   XXXXXXX, XXXXXXX, XXXXXXX
                                      //`--------------------------'  `--------------------------'
)


};


enum layer_number base_layer;

user_config_t user_config;
static bool mac_key;
static bool shared_N_key;
static bool ex_N_key;

static bool ime_status;


// 同時打鍵判定用 uint16_t version
static uint16_t fig; // 文字キー
static uint16_t fig_time;
static uint16_t thumb;
static uint16_t thumb_time;


const uint32_t JUDG_TIME = 100;
static uint32_t pressed_time; //for timer_read32()
static uint16_t       tm_key;



#define F_KEY_SIZE sizeof(fst_key)
#define S_KEY_SIZE sizeof(sec_key)
#define P_LIST_SIZE sizeof(pause_list)


#define S_VOICED_KEY_SIZE sizeof(s_voiced_key)
#define OASYS_KEY_SIZE sizeof(oasys_key)


static STATE state = on_init;





const int S_BYTE = 8;
const uint16_t HOLD_TIME = 300;

//static uint32_t char_key_time = 0;
//static uint32_t _key_time = 0;
//static uint32_t release_time = 0;

//左親指キーで促音入力
static bool fig_first;
static uint8_t pause_key;

//かなキーの上書き処理用
const uint8_t INIT        = 0;
const uint8_t OVER_RIDE   = 3;
const uint8_t STEP        = 5;
const uint8_t U_KEY      = 0x04;



/* Shiftキー,modifierキーを押しているなどをしめすフラグ
    process_record_user()内で使う   */
static bool paren_hold_mode = false;
static bool convert_hold_mode = false;
static bool extension_mod = false;  //modifierキー　が押された



static bool prn_toggled = true;

static KEY_FIELD key_field ,key_status, record_key_field;


//自前 Mod-Tap 状態管理変数
static uint32_t numkey_time = 0;
static bool num_executed = false;   // _NUMレイヤーでキー入力
//    // 押しっぱなしモード
//static bool prev_ime_mode = false;       //以前のIMEの状態
//static uint8_t num_count = 0;      // タップ回数
//static uint16_t num_timer = 0;         // 時間計測用






static uint16_t  prev_key; // 　for override
static uint16_t bs_data;
//const uint8_t THUMB    = (uint8_t)256;

/*
static uint8_t fst_key[] = {0x06,0x0A, 0x0E, 0x18, 0x0B, 0x04, 0x06, 0x16, 0x14};
OVER_RIDE   = 4;
0x06
*/

static uint8_t fst_key[] = {0x17, 0x0E, 0x18, 0x0B, 0x04, 0x06, 0x16, 0x14};
                        //{KC_T, KC_K, KC_U,'KC_H','KC_A','KC_C','KC_S','KC_Q'};
                        // {0,0,0,0,5,10,15,20,25} == value;

static uint8_t sec_key[] = {0x34,0x38,0x13,0x2d,0x12};//0x2d="-" instead of 0x2f="["
                    //{KC_QUOTE, KC_SLASH, KC_P, KC_MINUS, KC_O};


static uint8_t pause_list[] = {//促音入力用途、右側キーボードのキーコード
                                0x1C,0x18,0x0C,0x12,0x13,0x2D,
                                0x0B,0x0D,0x0E,0x0F,0x33,0x34,
                                0x11,0x10,0x36,0x37,0x38
                              };

static bool override;


//タップダンス
static tap tap_state = {
    .is_press_action = true,
    .state = 0
};

// タップダンス「次の1キーだけFUNKを付ける」フラグ
static bool func_next_key = false;




/**  for key repeat
static const uint32_t        FT_DELAY       = 250;
static const uint32_t        INTERVAL_DELAY = 80;
*/

const uint32_t        NICOLA_TIME    = 80;

void send_key(uint16_t fig, uint16_t thum);
void send_qwerty_key(uint16_t fig, uint16_t thum);
void send_nicola_key(uint16_t fig, uint16_t thum);
void send_oaco_key(uint16_t fig, uint16_t thum);

static STATE get_state(void) {
    return state;
}


void set_key_field(KEY_FIELD field) { // uint16_t key
    key_field = field;
}

KEY_FIELD is_key_field(void) {
    return key_field;
}

void set_ime_status(bool im) {
    ime_status = im;
}

bool is_ime_on(void) {
    return ime_status;
}


void set_done_ovride(bool over){
    override = over;
}

bool is_done_ovride(void){
    return override;
}



//親指シフト同時打鍵判定用
void set_fig(uint16_t key, uint32_t time) {
    fig      = key;
    fig_time = time;
}

void set_thumb(uint16_t key, uint32_t time) {
    thumb      = key;
    thumb_time = time;
}

uint32_t set_timer(uint16_t keycode) {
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
    if(tm_key)      tm_key = 0;
    if(pause_key)   pause_key = 0;
    state = on_init;
}

void reset_state(void){
    state = on_init;
    tm_key = 0;
}

void set_pause_key(uint8_t key){
    // 左親指キーで促音を打てるprefix文字を判定、fig_to_thumb でのみ実行
    for(uint8_t i = 0; i < P_LIST_SIZE; i++){
        if(pause_list[i] == key){
            pause_key++;
            return;
        }
        else{
           pause_key = 0;
           return;
        }
    }
}

/*
uint8_t is_pause_key(void){
    return pause_key;
}
*/

void set_fig_first(bool on){
    fig_first = on;
}

bool is_fig_first(void){
    return fig_first;
}

void clear(uint16_t key) {
    if (key == thumb) {
        thumb = 0;
        thumb_time = 0;
    } else if (key == fig) {
        fig = 0;
        fig_time = 0;
    }
}


/**
uint8_t convert_sv_table(uint16_t keycode) {
    for (uint8_t i = 0; i < S_VOICED_KEY_SIZE; i++) {
        if (s_voiced_key[i] == (uint8_t)keycode) return i;
    }
    return 0;
}
*/

uint8_t convert_table(uint16_t keycode, size_t array_size) {
    for (uint8_t i = 0; i < array_size; i++) {
        if (oasys_key[i] == (uint8_t)keycode) return i;
    }
    return 0;
}

void set_bs_data(uint16_t key){
    bs_data = key;
}

uint8_t get_bs_data(void){
    uint8_t key = bs_data & 0xFF;
    if(key){
        prev_key = bs_data;
        bs_data = 0;
    }
    return key;
}

static bool process_bs(void) {
    uint8_t* addr = (uint8_t*)0;
    uint8_t key = get_bs_data();
    if(key){
        tap_code(KC_BACKSPACE);
        tap_code(KC_BACKSPACE);
        addr = (uint8_t*)pgm_read_ptr(&oaco_single[key]);
        if (addr) {
            send_string((const char *)addr);
        }
        set_bs_data(0);
        return false;
    }
    else if(is_key_field() == prn_in){
        prn_toggled = true;
    }
    else if(is_key_field() == prn_out){
        prn_toggled = false;
    }
    set_key_field(init);
    return true;
}
   /** if(!prev_key) return true;
    uint8_t* addr = (uint8_t*)0;

    uint8_t p_key = (uint8_t)(prev_key & 0xff);
    if (is_done_ovride() && p_key) {
        tap_code(KC_BACKSPACE);
        tap_code(KC_BACKSPACE);
        //addr = (uint8_t*)pgm_read_word(nicola_single[p_key]);
        addr = (uint8_t*)pgm_read_ptr(&oaco_single[p_key]);
        if (addr) {
            send_string((const char *)addr);
        }
        set_done_ovride(false);
        return false;
    }
    return true;

}*/

void set_OVkey(uint8_t key) {
    for (uint8_t i = 0,j = 0; i < F_KEY_SIZE; i++) {
        if (i >= OVER_RIDE) {        // OVER_RIDE = 3;
            j += STEP; // STEP = 5;
            }
        if (fst_key[i] == key) { // ち, り, に, て, う, き, し, ひ
            prev_key = (j << S_BYTE) | key;
            return;
        }
    }
    if(prev_key) prev_key = 0;
    return;
}


uint8_t* get_OVkey(uint8_t key, uint8_t shift_code) {
    uint8_t dest = (prev_key >> S_BYTE) & 0xFF;

    for (uint8_t i = 0; i < S_KEY_SIZE; i++) {
        if (sec_key[i] == key) {
            if (shift_code){
                if((prev_key & 0xFF) == U_KEY)return (uint8_t*)pgm_read_ptr(&oaco_single[shift_code]);
                else return (uint8_t*)0;
            }
            if (dest  >= STEP) {
                tap_code(KC_BACKSPACE);
                set_bs_data(prev_key);
            }
            return (uint8_t*)pgm_read_ptr(&over_ride[dest + i]);
        }
    }
    return (uint8_t*)0;
}




static void raw_key(uint16_t key){
    if(is_key_field() == Qwerty_in) tap_code(KC_ENTER);
    switch(key) {
        case KC_A:
            tap_code(KC_LBRC);
            break;
        case KC_S:
            tap_code(KC_RBRC);
            break;
        default:
            tap_code(key);
            break;
    }
    tap_code(KC_F10);
    set_key_field(init);
}


/*
void set_OVkey(uint8_t key) {
    for (uint8_t i = 0,j = 0; i < F_KEY_SIZE; i++) {
        if (i >= OVER_RIDE) {        // OVER_RIDE = 3;
            j += STEP; // STEP = 5;
            }
        if (fst_key[i] == key) { // ち, り, に, て, う, き, し, ひ
            prev_key = ++j;
            return;
        }
    }
    if(prev_key) prev_key = 0;
    return;
}


void set_OVkey_old(uint8_t key, uint8_t thumb) {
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
                //SEND_STRING("OVER\n");
                return;
            }
        }
        j++;
    }
    if (prev_key) prev_key = 0;
}

uint8_t* get_OVkey_old(uint8_t key, uint8_t shift_code) { // key�ɂ̓��A���ȃL�[�R�[�hfig��n��
    uint8_t dest = (prev_key >> S_BYTE) & 0xFF;
    //if(dest)SEND_STRING("DEST\n");
    for (uint8_t i = 0; i < S_KEY_SIZE; i++) {
        if (sec_key[i] == key) {
            set_done_ovride(true);
            if (shift_code) return (uint8_t*)pgm_read_ptr(&oaco_single[shift_code]);
            if (dest >= STEP) tap_code(KC_BACKSPACE);
            return (uint8_t*)pgm_read_ptr(&over_ride[dest + i]);
        }
    }
    set_done_ovride(false);
    return (uint8_t*)0;
}

*/
static void set_prn(bool set){
    if(set) prn_toggled = true;
    else    prn_toggled = false;
}

static void push_prn(void){

    if(prn_toggled){
        tap_code(KC_LBRC);
        set_key_field(prn_in);
    }
    else{
        tap_code(KC_RBRC);
        set_key_field(prn_out);
    }
    prn_toggled = !prn_toggled;

}




void send_key(uint16_t fig, uint16_t thum) {

    if (base_layer == _OASYS) {
        send_nicola_key(fig, thum);
        return;
    }
    if (base_layer == _OACO) {
        send_oaco_key(fig, thum);
        return;
    }
    SEND_STRING("SEND ERRR\n");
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
            } else if (thumb == R2THUMB ){
                addr = (uint8_t*)pgm_read_ptr(&Right_sub[index]);//|| thumb == IMEOFF) {
                if (addr) {
                    send_string((const char *)addr);
                }
            }
            else if (thumb == L2THUMB ){
                if ( fig == KC_A || fig == KC_S ){
                    raw_key(fig);
                    return;
                }
                addr = (uint8_t*)pgm_read_ptr(&Left_sub[index]);
                if (addr) {
                    send_string((const char *)addr);
                }
            }
        } else {
            if(fig == KC_P || fig == KC_Z ){
                raw_key(fig);
                return;
            }
            addr = (uint8_t*)pgm_read_ptr(&nicola_single[index]);
            if (addr) {
                send_string((const char *)addr);
            }
        }
    }// if (fig)
    else{
        if (shared_N_key) {
            if (thumb == RTHUMB)
                tap_code(KC_SPACE);
            else if (thumb == LTHUMB){
                tap_code(KC_F6);
            }
        }
        else if (ex_N_key) {
            if (thumb == RTHUMB)
                tap_code(KC_RBRC);
            else if (thumb == LTHUMB){
                tap_code(KC_LBRC);
            }
        }
        if (thumb == L2THUMB){
            set_ime_status(false);
            if(mac_key) tap_code(KC_LNG2);
            else tap_code(KC_INT5);
        }
        else if (thumb == R2THUMB){
            set_ime_status(true);
            if(mac_key) tap_code(KC_LNG1);
            else tap_code(KC_INT4);
        }
    }



}


void send_oaco_key(uint16_t fig, uint16_t thum) {

    uint8_t*    addr  = (uint8_t*)0;
    if (fig) {
        uint8_t index = convert_table(fig, OASYS_KEY_SIZE);
        if (thumb) {
            if (thumb == RTHUMB) {

                if(prev_key){
                    addr = get_OVkey((uint8_t)fig, index);
                    if (addr) {
                        send_string((const char *)addr);
                        prev_key = 0;
                        set_key_field(Qwerty_in);
                        return;
                    }
                    else{
                        set_OVkey((uint8_t)fig);
                    }
                }
                else{
                    set_OVkey((uint8_t)fig);
                }
                if ( (fig == KC_A) || (fig == KC_S) ){
                    raw_key(fig);
                    return;
                }
                addr = (uint8_t*)pgm_read_ptr(&right_shift[index]);
                if (addr) {
                    send_string((const char *)addr);
                    set_key_field(Qwerty_in);
                }
            }
            else if (thumb == LTHUMB) {
                if(pause_key){
                    addr = (uint8_t*)pgm_read_ptr(&oaco_single[index]);
                    if (addr) {
                        send_string((const char *)addr);
                        SEND_STRING("ltu");
                        set_key_field(Qwerty_in);
                    }
                    pause_key = 0;
                    SEND_STRING("LTUdayo");
                    return;
                }
                addr = (uint8_t*)pgm_read_ptr(&left_shift[index]);
                if (addr) {
                    send_string((const char *)addr);
                    set_key_field(Qwerty_in);
                    if(fig == KC_G)set_OVkey((uint8_t)fig);
                }
                /*else {//逆サイドシフト
                    addr = (uint8_t*)pgm_read_ptr(&oaco_single[index]);
                    if (addr) {
                        send_string((const char *)addr);
                        if (is_fig_first()) {
                            SEND_STRING("ltu");
                        }
                    }
                }*/
            }
            else if (thumb ==L2THUMB){//Left side
                addr = (uint8_t*)pgm_read_ptr(&sub_Lshift[index]);
                if (addr) {
                    send_string((const char *)addr);
                    set_key_field(Qwerty_in);
                    return;
                }
            }
            else if (thumb == R2THUMB) { // Right side
                key_status = is_key_field();
                if (fig == KC_K){ //&& key_status == Qwerty_in){
                    if(key_status == Qwerty_in || key_status == Cvt_in){
                        tap_code(KC_SPACE);
                        set_key_field(Cvt_in);
                        return;
                    }
                    else {
                        tap_code(KC_SPACE);
                        return;
                    }
                }
                else if(fig == KC_L){
                    tap_code(KC_DOT);
                    set_key_field(Qwerty_in);
                    return;
                }

                addr = (uint8_t*)pgm_read_ptr(&sub_Rshift[index]);
                if (addr) {
                    send_string((const char *)addr);
                    set_key_field(Qwerty_in);
                    return;
                }
            }
        }


        else { // fig only
            if(prev_key){
                addr = get_OVkey(fig, 0);
                if (addr) {
                    send_string((const char*)addr);
                    set_key_field(Qwerty_in);
                    prev_key = 0;
                    return;
                }
                else{
                    set_OVkey((uint8_t)fig);
                }

            }
            else{
                set_OVkey((uint8_t)fig);

            }

            addr = (uint8_t*)pgm_read_ptr(&oaco_single[index]);
            if (addr) {
                send_string((const char*)addr);
                set_key_field(Qwerty_in);
            }
        }
    }
    else { //thumb only
        if (thumb == RTHUMB) {
            push_prn();
        }
        else if (thumb == LTHUMB) {
            key_status = is_key_field();
            if (key_status == Cvt_in) {
                tap_code(KC_ENTER);
                tap_code(KC_SPACE);
                set_key_field(Space_in);
            }
            else if (key_status == Qwerty_in) {
                SEND_STRING("ltu");
                set_key_field(init);
            }
            else {
                tap_code(KC_SPACE);
            }
        } else if (thumb == L2THUMB) {
            tap_code(KC_COMMA);
            set_key_field(Qwerty_in);
        } else if (thumb == R2THUMB) {
            if (is_key_field() == Cvt_in) tap_code(KC_SPACE);
            else{
                tap_code(KC_DOT);
                set_key_field(Qwerty_in);
            }
        }
    }
}



bool process_OASYS(SYS_EVENT event, uint16_t key, uint32_t event_time) {
    /*  状態遷移表を忠実になぞる*/
    switch (state) {
        case on_init:
            //set_init();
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
                    tm_key = 0;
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
                    if(thumb == LTHUMB)set_pause_key((uint8_t)fig); // for oaco
                    break;
                case Key_up:
                    if (key == fig) {
                        send_key(fig, thumb);
                        set_init();
                    }
                     break;
                case Time_over:
                //SEND_STRING("TIME\n"); // for debag

                    if( fig == tm_key){
                       send_key(fig, thumb);
                       set_init();
                       //state = on_init;
                       //tm_key = 0;
                    }

                    break;
                case Break_key:
                    send_key(fig, thumb);
                    set_init();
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
                    set_init();
                    break;
                case Thumb_Key_Down:
                    send_key(0, thumb);
                    set_thumb(key, event_time);
                    state = on_thumb;
                    break;
                case Key_up:
                    if (key == thumb) {
                        send_key(0, thumb);
                        set_init();
                        //state = on_init;
                        //tm_key = 0;
                    }
                    break; // 6/13
                case Time_over:
                    if(thumb == tm_key){
                        send_key(0, thumb);
                        set_init();
                        }
                    break;
                case Break_key:
                    send_key(fig, thumb);
                    set_init();
                    break;
                default:
                    break;
            }
            return false;
        case fig_to_thumb: // 文字キー親指キーセット状態で
        //SEND_STRING("FIG_THUMB\n");
            switch (event) {
                case Fig_Key_Down: // 文字キーが押された
                    // 3キー分岐処理
                    if ((thumb_time - fig_time) >= (event_time - thumb_time)) {
                        send_key(fig, 0);
                        fig = key;
                        //pause_key = 0;
                        send_key(fig, thumb);
                        set_init();
                        //SEND_STRING("3 KEY1\n");
                    } else {
                        send_key(fig, thumb);
                        clear(thumb);
                        set_fig(key, event_time);
                        state = on_fig;
                        //SEND_STRING("3 KEY2\n");
                    }
                    break;
                case Thumb_Key_Down:
                    send_key(fig, thumb);
                    clear(fig);
                    set_thumb(key, event_time);
                    state = on_thumb;
                    //SEND_STRING("THUMB KEY\n");
                    break;
                case Key_up:
                    if (key == fig && shared_N_key) { // 変換キー共用型
                        if ((event_time - thumb_time < NICOLA_TIME) && ((thumb_time - fig_time) > (event_time - thumb_time))) {
                            send_key(fig, 0);
                            clear(fig);
                            set_thumb(key, event_time);
                            state = on_thumb;
                            break;
                        }
                    }
                    //SEND_STRING("KEY_UP\n"); // for debag
                    send_key(fig, thumb);
                    set_init();
                    break;
                case Time_over:
                    if( thumb == tm_key){
                        send_key(fig, thumb);
                        set_init();
                        //SEND_STRING("TIME\n");
                    }

                case Break_key:
                    send_key(fig, thumb);
                    set_init();
                    break;
                default:
                    break;
            }
        default:
            return true;
    }
    return false;
}

// 現在のTap Dance状態判定
int cur_dance(tap_dance_state_t *state) {
    if (state->count == 1) {
        if (!state->pressed) return SINGLE_TAP;
        else return SINGLE_HOLD;
    } else if (state->count == 2) {
        if (state->pressed) return TAP_AND_HOLD;
        else return DOUBLE_TAP;
    }
    return 0;
}

/*Tap Dance終了時の処理
void numkey_finished(tap_dance_state_t *state, void *user_data) {
    tap_state.state = cur_dance(state);
    switch (tap_state.state) {
        case SINGLE_TAP:
            register_code(KC_SPACE);
            if(is_key_field() == Qwerty_in) set_key_field(Cvt_in); // for OACO
            break;
        case SINGLE_HOLD:
            layer_on(_NUM);//数字と記号のレイヤーに移動
            break;
        case DOUBLE_TAP:
            layer_invert(_NUM);//数字と記号のレイヤーに固定
            break;
        case TAP_AND_HOLD:
            register_code(KC_SPACE); // Spaceキー押しっぱなし
            break;
    }
}

 Tap Danceリセット時の処理
void numkey_reset(tap_dance_state_t *state, void *user_data) {
    switch (tap_state.state) {
        case SINGLE_TAP:
            unregister_code(KC_SPACE);
            break;
        case SINGLE_HOLD:
            layer_off(_NUM);//数字と記号のレイヤーに移動
            break;
        case DOUBLE_TAP:
            break;
        case TAP_AND_HOLD:
            unregister_code(KC_SPACE); // Spaceキー押しっぱなし
            break;
    }
    tap_state.state = 0;
}




void guikey_finished(tap_dance_state_t *state, void *user_data) {
    tap_state.state = cur_dance(state);
    switch (tap_state.state) {
        case SINGLE_TAP:
            register_code(KC_BACKSPACE);
            break;
        case SINGLE_HOLD:
            register_mods(MOD_BIT(KC_LGUI));
            break;
        case TAP_AND_HOLD:
            register_code(KC_BACKSPACE); // BSキー押しっぱなし
            break;
    }
}


void guikey_reset(tap_dance_state_t *state, void *user_data) {
    switch (tap_state.state) {
        case SINGLE_TAP:
            unregister_code(KC_BACKSPACE);
            break;
        case SINGLE_HOLD:
            unregister_mods(MOD_BIT(KC_LGUI));
            break;
        case DOUBLE_TAP:
            break;
        case TAP_AND_HOLD:
            unregister_code(KC_BACKSPACE); // BSキー押しっぱなし
            break;
    }
    tap_state.state = 0;
}
*/


void R_numkey_finished(tap_dance_state_t *state, void *user_data) {
    tap_state.state = cur_dance(state);
    switch (tap_state.state) {
        case SINGLE_TAP:
            set_ime_status(true);
            if(mac_key) tap_code(KC_LNG1);
            else tap_code(KC_INT4);
            break;
        case SINGLE_HOLD:
            layer_on(_NUM);
            update_tri_layer(_NUM, _FUNC, _ADJUST);
            break;
        case DOUBLE_TAP:
            layer_invert(_NUM);
            break;
    }
}


void R_numkey_reset(tap_dance_state_t *state, void *user_data) {
    switch (tap_state.state) {
        case SINGLE_TAP:
            if(mac_key) unregister_code(KC_LNG2);
            else unregister_code(KC_INT5);
            break;
        case SINGLE_HOLD:
            layer_off(_NUM);
            update_tri_layer(_NUM, _FUNC, _ADJUST);
            break;
        case DOUBLE_TAP:
            break;
    }
    tap_state.state = 0;
}




void L_funkey_finished(tap_dance_state_t *state, void *user_data) {
    tap_state.state = cur_dance(state);
    switch (tap_state.state) {
        case SINGLE_TAP:
            func_next_key = true;
        /*
            set_ime_status(true);
            if(mac_key) tap_code(KC_LNG1);
            else tap_code(KC_INT4);
        */
            break;
        case SINGLE_HOLD:
            layer_on(_FUNC);//
            update_tri_layer(_NUM, _FUNC, _ADJUST);
            break;
        case DOUBLE_TAP:
            layer_invert(_FUNC);
            break;
        case TAP_AND_HOLD:
            layer_on(_FUNC);
            update_tri_layer(_NUM, _FUNC, _ADJUST);
            register_code(KC_LEFT_SHIFT);
    }
}


void L_funkey_reset(tap_dance_state_t *state, void *user_data) {
    switch (tap_state.state) {
        case SINGLE_TAP:
            break;
        case SINGLE_HOLD:
            layer_off(_FUNC);
            update_tri_layer(_NUM, _FUNC, _ADJUST);
            break;
        case DOUBLE_TAP:
            break;
        case TAP_AND_HOLD:
            unregister_code(KC_LEFT_SHIFT);
            layer_off(_FUNC);
            update_tri_layer(_NUM, _FUNC, _ADJUST);
    }
    tap_state.state = 0;
}




// Tap Dance登録
tap_dance_action_t tap_dance_actions[] = {
//    [TAP_DANCE_KEY_GU] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, guikey_finished, guikey_reset),
    [TAP_DANCE_KEY_RN] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, R_numkey_finished, R_numkey_reset),
    [TAP_DANCE_KEY_LF] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, L_funkey_finished, L_funkey_reset)
};
//R_guikey_finished

//キーボード初期化
void keyboard_post_init_user(void) {
    user_config.raw = eeconfig_read_user();
    mac_key = user_config.mac_mode;
    shared_N_key = user_config.shared_key;
    ex_N_key = user_config.expand_key;
}

// EEPROMがリセットされた際の初期値
void eeconfig_init_user(void) {
    user_config.raw = 0;
    user_config.mac_mode = true; // デフォルトはmacモード
    user_config.shared_key = false;
    user_config.shared_key = false;
    eeconfig_update_user(user_config.raw);
}
/**
static bool num_layer_toggled = false;   // _NUM固定フラグ
static bool space_hold_mode = false;     // Space押しっぱなしモード
static uint8_t space_tap_count = 0;      // タップ回数
static uint16_t num_timer = 0;         // 時間計測用
*/

static bool set_mod(uint16_t keycode){
    if (get_state() != on_init) {
        process_OASYS(Break_key, keycode, set_timer(keycode));
        set_key_field(init);
    }
    extension_mod = true;
    return true;
}

static bool reset_mod(void){
    extension_mod = false;
    return true;
}

//static bool set_paren





bool process_record_user(uint16_t keycode, keyrecord_t* record) {



    if (func_next_key && record->event.pressed) {
        layer_on(_FUNC);
        tap_code(keycode);
        layer_off(_FUNC);
        func_next_key = false;
        return false;
    }

    switch (keycode) {
        case NUM:
            if (record->event.pressed) { //tap で IME/OFF
                layer_on(_NUM);
                update_tri_layer(_NUM, _FUNC, _ADJUST);
                numkey_time = timer_read32();
            }
            else {
                layer_off(_NUM);
                update_tri_layer(_NUM, _FUNC, _ADJUST);
                uint32_t release_time = timer_read32();
                if ((!num_executed) && (release_time - numkey_time < TAPPING_TERM)){
                    set_ime_status(false);
                    if(mac_key) tap_code(KC_LNG2);
                    else tap_code(KC_INT5);//for Windows
                }
                if(num_executed) num_executed = false;
            }
            return false;
        case LGUI_T(KC_BACKSPACE):
            if (record->tap.count && record->event.pressed) {
                process_bs();
                return false;
            }
            break;
        /**
        case KC_LSFT:
        case KC_RSFT:
            if (record->event.pressed) {
                shift_on = true;
            }
            else{
                shift_on = false;
            }
            break;

        case FUNC:
            if (record->event.pressed) {
                layer_on(_FUNC);
                update_tri_layer(_NUM, _FUNC, _ADJUST);
            }
            else{
                layer_off(_FUNC);
                update_tri_layer(_NUM, _FUNC, _ADJUST);
            }
            return false;

        case NUM:
            if (record->event.pressed) {
                uint16_t current_time = timer_read();

                if (timer_elapsed(num_timer) < HOLD_TIME){
                    num_count++;
                }
                else{
                    num_count = 1;//timer_elapsed(0)=キーボード起動からの経過時間
                }

                num_timer = current_time;

                if(num_count == 2) {
                    // 2回目の押下
                    // 1. 押しっぱなしにした場合 → _NUMホールド
                    // 2. 離した場合 → _NUMトグル
                    num_hold_mode = true;
                    //再度NUMレイヤーへ
                    layer_on(_NUM);
                    update_tri_layer(_NUM, _FUNC, _ADJUST);
                }
                else if(num_count == 1) {
                    layer_on(_NUM);
                    update_tri_layer(_NUM, _FUNC, _ADJUST);
                    num_hold_mode = false;
                }
            }
            else{//key release
                layer_off(_NUM);
                update_tri_layer(_NUM, _FUNC, _ADJUST);

                uint16_t elapsed = timer_elapsed(num_timer);
                if(num_hold_mode){//短い時間で2回押されたキーが離された
                    if(prev_ime_mode){
                        set_ime_status(true);
                        if(mac_key) tap_code(KC_LNG1);
                        else tap_code(KC_INT4);
                        prev_ime_mode = false;
                    }
                    num_key_toggled = false;
                    num_hold_mode = false;
                    //if(elapsed > HOLD_TIME){//2回目に押した時間が長かった。
                     //   num_hold_mode = false;
                    //    num_count = 0;
                   // }
                }
                else{//シングルタップ or ホールド
                    if (elapsed < TAPPING_TERM) {
                        //Tap & Hold された場合はここが必ず実行される
                        if(is_ime_on()){
                            set_ime_status(false);
                            if(mac_key) tap_code(KC_LNG2);
                            else tap_code(KC_INT5);//for Windows
                            prev_ime_mode = true;
                        }
                    }
                }
                if(num_count == 2 && !num_hold_mode){
                    num_key_toggled = !num_key_toggled;
                    if (num_key_toggled) {
                        layer_on(_NUM);
                    } else {
                        layer_off(_NUM);
                    }
                     num_count = 0;
                }
            }
            return false;*/

        /*case LGUI_T(KC_BACKSPACE):
            return true;*/
        case QWERTY:
            if (record->event.pressed) {
                set_single_persistent_default_layer(_QWERTY);
                base_layer = _QWERTY;
            }
            return false;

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
                ex_N_key = false;
            }
            return false;
        case SHARE:
            if (record->event.pressed) {
                set_single_persistent_default_layer(_OASYS);
                base_layer = _OASYS;
                shared_N_key = true;
                ex_N_key = false;
            }
            return false;
        case EXN:
            if (record->event.pressed) {
                set_single_persistent_default_layer(_OASYS);
                base_layer = _OASYS;
                shared_N_key = false;
                ex_N_key = true;
            }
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
        case PRSET:
            if(record->event.pressed){
                set_prn(true);
            }
            return false;

    }

/**
    if (keycode == LTHUMB  && (get_mods() & MOD_MASK_SHIFT))  {
        if (record->event.pressed){
            paren_hold_mode = true;
            register_code(KC_9);
            return false;
     }

        else{
            paren_hold_mode = false;
            unregister_code(KC_9);
            return false;
         }
    }

    else if ((keycode == RTHUMB && (get_mods() & MOD_MASK_SHIFT)) ||
             (keycode == RTHUMB && (paren_hold_mode = true)) ) {
        if (record->event.pressed){
            if(!paren_hold_mode) paren_hold_mode = true;
            register_code(KC_0);
            return false;
            }

        else{
            if(paren_hold_mode) paren_hold_mode = false;
            unregister_code(KC_0);
            return false;
            }
    }
*/
    if(base_layer == _NUM){
        if (keycode > KC_A && keycode < KC_SLASH){
           if (record->event.pressed) num_executed = true;
        }
        return true;
    }

    if (!is_ime_on() || base_layer == _QWERTY) {
    switch (keycode) {
        case LTHUMB:
            if(record->event.pressed ){
                if(get_mods() & MOD_MASK_SHIFT){
                    paren_hold_mode = true;
                    register_code(KC_9);
                    return false;
                }
                else{
                    //register_code(KC_LSFT);
                    register_code(KC_LBRC);
                }
            }
            else{
                if((get_mods() & MOD_MASK_SHIFT) || (paren_hold_mode)){
                    paren_hold_mode = false;
                    unregister_code(KC_9);
                    return false;
                }
                 else{
                    //unregister_code(KC_LSFT);
                    unregister_code(KC_LBRC);
                }
           }
        case RTHUMB:
            if(record->event.pressed ){
                if(get_mods() & MOD_MASK_SHIFT){
                    paren_hold_mode = true;
                    register_code(KC_0);
                }
                else{
                    //register_code(KC_LSFT);
                    register_code(KC_RBRC);
                }
                return false;
            }
            else{
                if((get_mods() & MOD_MASK_SHIFT) || (paren_hold_mode)){
                    paren_hold_mode = false;
                    unregister_code(KC_0);
                }
                 else{
                    //unregister_code(KC_LSFT);
                    unregister_code(KC_RBRC);
                }
                return false;
            }
        case R2THUMB:
            if (record->event.pressed) {
                /*
                set_ime_status(true);
                if(mac_key) tap_code(KC_LNG1);
                else tap_code(KC_INT4);
                */
               register_code(KC_BACKSPACE);
            }
            else{
               unregister_code(KC_BACKSPACE);
            }
            return false;
        default:
            return true;
        }//switch (keycode) {
    }//if (!is_ime_on() || base_layer == _QWERTY) {
/*        else if (keycode == LTHUMB){
            if (record->event.pressed) {
                if (get_mods() == MOD_MASK_SHIFT){
                    L_shift_on = true;
                    register_code(KC_9);
                    }
                else{
                    register_code(KC_SPACE);
                }
            }
            else{
                if((get_mods() == MOD_MASK_SHIFT) || L_shift_on){
                    unregister_code(KC_9);
                    L_shift_on = false;
                }
                else{
                    unregister_code(KC_SPACE);
                }

            }
            return false;

        }
        else if (keycode == RTHUMB){
            if (record->event.pressed) {
                if (get_mods() == MOD_MASK_SHIFT){
                    R_shift_on = true;
                    register_code(KC_0);
                }
                else {
                    register_code(KC_SPACE);
                }

            }
            else{
                if((get_mods() == MOD_MASK_SHIFT) || R_shift_on){
                    unregister_code(KC_0);
                    R_shift_on = false;
                }
                else{
                    unregister_code(KC_SPACE);
                }

            }

        }
        else{
            //set_key_field(init);
            return true;
        }
    }
    */


    else if (base_layer == _OASYS || base_layer == _OACO){
        //ここから親指シフト

        /*if (record->event.pressed && (get_mods())) {
            //修飾キーが押されたら処理せず
            if (get_state() != on_init) {
                process_OASYS(Break_key, keycode, set_timer(keycode));
                set_key_field(init);
                }
            extension_mod = true;
            return true;

        }
        else if(((!record->event.pressed) && get_mods()) ||
                ((!record->event.pressed) && (extension_mod)) ){
            extension_mod = false;
            return true;
        }
        */




        /**
        else if (get_mods() & MOD_MASK_SHIFT){

            return true;
        }
        */

        switch (keycode) {
            case KC_A ... KC_Z:
            //1 ~ 0 はcorneでは使わない
                if (record->event.pressed) {
                    if (get_mods()) return set_mod(keycode);
                    process_OASYS(Fig_Key_Down, keycode, set_timer(keycode));
                    //set_key_field(Qwerty_in); // for oaco
                   // pressed_keys++;
                } else {
                    if(get_mods() || (extension_mod) ) return reset_mod();
                    process_OASYS(Key_up, keycode, set_timer(0));
                    //if (pressed_keys > 0) pressed_keys--;
                    //if (pressed_keys == 0  && tm_key > 0) tm_key = 0;
                }
                return false;
            case KC_ENTER:
                if (record->event.pressed) {
                    set_key_field(Enter_in); // for oaco
                }
                return true;
                /*
                if (record->event.pressed) {
                    process_bs();
                }
                */
                //return false;
            /**
            case KC_BACKSPACE:
            if (record->event.pressed) {
                process_bs();
            }

                if (record->event.pressed) {
                    //set_key_field(init);
                    bs_on = process_bs();
                    return bs_on;
                }
                else{
                    return bs_on;
                }
            */

            case R3THUMB:
                record_key_field = is_key_field();
                if (record->event.pressed) {
                    switch (record_key_field){
                        case Qwerty_in:
                            register_code(KC_LSFT);
                            register_code(KC_SPACE);
                            return false;
                        case Cvt_in://変換操作は行わない
                            tap_code(KC_ENTER);
                            register_code(KC_SPACE);
                            return false;
                        default:
                            register_code(KC_SPACE);
                            return false;
                    }//switch
                }
                else{
                    if (record_key_field == Qwerty_in){
                        unregister_code(KC_SPACE);
                        unregister_code(KC_LSFT);
                    }
                    else{
                        unregister_code(KC_SPACE);
                    }
                    set_key_field(Space_in);
                    return false;
                }

            case KC_MINUS:
            case KC_SEMICOLON ... KC_SLASH:
            //KC_LEFT_BRACKET'[' はCorne Cherry では使用しない
                if (record->event.pressed) {
                    if (get_mods()) return set_mod(keycode);
                    process_OASYS(Fig_Key_Down, keycode, set_timer(keycode));
                    //set_key_field(Qwerty_in);
                }
                else {
                    if(get_mods() || (extension_mod) ) return reset_mod();
                    process_OASYS(Key_up, keycode, set_timer(0));
                }
                return false;

            case RTHUMB:
            //case LTHUMB:
                if (record->event.pressed) {
                    if(get_mods() & MOD_MASK_SHIFT){
                        paren_hold_mode = true;
                        register_code(KC_0);
                        return false;
                    }
                    if (get_mods()) return set_mod(keycode);
                    process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
                    //set_key_field(Space_in);
                }
                else{
                    if((get_mods() & MOD_MASK_SHIFT) || (paren_hold_mode)){
                        paren_hold_mode = false;
                        unregister_code(KC_0);
                        return false;
                    }
                    if(get_mods() || (extension_mod) ) return reset_mod();

                    process_OASYS(Key_up, keycode, set_timer(0)); //set_timer(0)は使用しない
                }
                return false;
            case LTHUMB:
                if (record->event.pressed) {
                    if(get_mods() & MOD_MASK_SHIFT){
                        paren_hold_mode = true;
                        register_code(KC_9);
                        return false;
                    }
                    if (get_mods()) return set_mod(keycode);
                    process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
                    //set_key_field(Space_in);
                }
                else{
                    if((get_mods() & MOD_MASK_SHIFT) || (paren_hold_mode)){
                        paren_hold_mode = false;
                        unregister_code(KC_9);
                        return false;
                    }
                    if(get_mods() || (extension_mod) ) return reset_mod();

                    process_OASYS(Key_up, keycode, set_timer(0)); //set_timer(0)は使用しない
                }
                return false;


            /*

            しょうもないバグシリ〜ズ その1
                NICOLAにおいて
                「なの」と打とうとすると「なぎ」になる
                「なる」と打とうとすると「なぐ」になる
                原因
                親指キーを押したときに
                return false;
                の行を入れてなかった(厳密にいうと削除していたことに気が付かなかった)
                まさか削除しているはずがない(この私が)という思い込みから
                解決までけっこう手間取ってしまった
            しょうもないバグその2
                [-]キーをうっても対応した「かな」が打ち込めない
                原因
                そもそも親指シフト処理してなかった(キーフックしてなかった)。
                ま、「あるある」なパターンですね。

                if (record->event.pressed) {
                    if (get_mods() == MOD_MASK_SHIFT){ //シフトキーのみ押下
                        R_shift_on = true;
                        register_code(KC_0);
                        return false;
                    }
                    else{
                        process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
                        set_key_field(Space_in);
                    }
                    return false;
                }
                else{// key release
                    if((get_mods() == MOD_MASK_SHIFT) || R_shift_on){
                        unregister_code(KC_0);
                        R_shift_on = false;
                        return false;
                    }
                    else{
                        process_OASYS(Key_up, keycode, 0);
                    }
                    return false;
                }


            case LTHUMB:

                if (record->event.pressed) {
                    if (get_mods() == MOD_MASK_SHIFT){
                        L_shift_on = true;
                        register_code(KC_9);
                        return false;
                    }
                    else{
                        process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
                        set_key_field(Space_in);
                    }
                    return false;
                }
                else{// key release
                    if((get_mods() == MOD_MASK_SHIFT) || L_shift_on){
                        unregister_code(KC_9);
                        L_shift_on = false;
                        return false;
                    }
                    else{
                        process_OASYS(Key_up, keycode, 0);
                        return false;
                    }
                   return false;
                }
                */


            case L2THUMB:
            case R2THUMB:
                if (record->event.pressed) {
                    if(get_mods() & MOD_MASK_SHIFT){
                        convert_hold_mode = true;
                        //register_code(KC_LSFT);
                        register_code(KC_SPACE);
                        return false;
                    }
                    if (get_mods()) return set_mod(keycode);
                    process_OASYS(Thumb_Key_Down, keycode, set_timer(0));
                }
                else{
                    if((get_mods() & MOD_MASK_SHIFT) || (convert_hold_mode)){
                        convert_hold_mode = false;
                        //unregister_code(KC_LSFT);
                        unregister_code(KC_SPACE);
                        return false;
                    }
                    if(get_mods() || (extension_mod) ) return reset_mod();
                    process_OASYS(Key_up, keycode, set_timer(0));
                }
                return false;


            default:
                return true;
        }

    }
    return true;
}





/*
        case QWERTY:
            if (record->event.pressed) {
                set_single_persistent_default_layer(_QWERTY);
                base_layer = _QWERTY;
            }
            return false;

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
*/





/*
    if( layer_state_is(base_layer)){
        if ((get_mods() != 0) && (get_state() != on_init)){//MOD_MASK_SHIFT
            set_init();
            state = on_init;
            reset_keypress();
            set_OVkey(0, 0);
            return true;
        }

        switch (keycode) {
            case KC_A ... KC_0:
                if (record->event.pressed) {
                    process_OASYS(Fig_Key_Down, keycode, set_timer(keycode));
                    set_key_field(init);
                } else {
                    process_OASYS(Key_up, keycode, timer_read32());
                    if(!is_ime_on()){
                        reset_keypress();
                    }
                }

            case KC_ENTER:
                if (record->event.pressed) {
                    if(!is_ime_on()) {
                        reset_keypress();
                    }
                    set_key_field(Space_in);
                }



                return true;

            case KC_BACKSPACE:

                if (record->event.pressed) {
                    set_key_field(init);
                    bs_on = process_bs();
                    return bs_on;
                }
                else{
                    if(!is_ime_on()){
                        reset_keypress();
                    }
                    return bs_on;
                }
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
                    if(!is_ime_on()){
                        return true;
                    }
                    process_OASYS(Key_up, keycode, 0);
                    return false;
                }
            case KC_SEMICOLON ... KC_SLASH:
            //KC_MINUS'-' ~ KC_RIGHT_BRACKET']'はCorne Cherry では使用しない
                if (record->event.pressed) {
                    process_OASYS(Fig_Key_Down, keycode, set_timer(keycode));
                    set_key_field(init);
                } else {
                    process_OASYS(Key_up, keycode, timer_read32());
                    if(!is_ime_on()){
                        reset_keypress();
                    }
                }
                return false;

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
                        set_key_field(init);
                        return false; //親指シフトしない
                    }
                    else{
                        process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
                        set_key_field(init);
                    }

                    return false;
                }
                else{// key release
                    if(is_key_field() == Sp_Shift){
                        if(keycode == LTHUMB) unregister_code(KC_9);
                        else if (keycode == RTHUMB) unregister_code(KC_0);
                        set_key_field(init);
                        return false;
                    }
                    if (!is_ime_on()) {
                        unregister_code(KC_SPACE);
                        set_key_field(init);
                    }
                    else{
                        process_OASYS(Key_up, keycode, 0);
                        set_key_field(init);
                    }



                }
                return false;

            case KC_BSLS:
                // L2THUMB:
                if (layer_state_is(_OACO)) {
                    // ime on/offの弁別はsend_key内部で行う。
                    if (record->event.pressed) {
                        process_OASYS(Thumb_Key_Down, keycode, set_timer(0));
                        set_key_field(init);
                    }
                    else{
                        process_OASYS(Key_up, keycode, 0);
                    }
                }
                else{
                    if (record->event.pressed) {
                        process_OASYS(Fig_Key_Down, keycode, set_timer(keycode));
                        set_key_field(init);
                    }
                    else {// key release
                        process_OASYS(Key_up, keycode, timer_read32());
                        if(!is_ime_on()){
                            reset_keypress();
                        }
                   }
                }
                return false;

           case IMEON:// IMEONを押しながら文字キー押下で_NUMレイヤーへ
            case IMEOFF://IMEOFFキーと文字キーの同時打鍵で半濁音
                if (record->event.pressed) {
                    process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
                }
                else{
                    process_OASYS(Key_up, keycode, 0);

                    if(hold_layer == _NUM){//意味無し
                        reset_layer();
                    }

                }
                return false;
            default:
                return true;
        }
    }  // base layer

    else{//others layer
        switch (keycode) {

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
        }
    }

    return true;
}
*/


/*
bool process_record_user(uint16_t keycode, keyrecord_t* record) {


    if(keycode != IMEON || keycode != IMEOFF){
        if( layer_state_is(_NUM) || layer_state_is(_FUNC)){
            return true;
        }
    }

    if ((get_mods() != 0) && (get_state() != on_init)){//MOD_MASK_SHIFT
        set_init();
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
                if(!is_ime_on()){
                    reset_keypress();
                }
            }
            return false;
        case KC_ENTER:
            if (record->event.pressed) {
                set_key_field(Space_in);
            }
            else{
                if(!is_ime_on() || hold_layer ==_NUM){
                    reset_keypress();
                }
            }
            return true;

        case KC_BACKSPACE:
            if (record->event.pressed) {
                process_bs();
            }
            else{
                if(!is_ime_on() || hold_layer ==_NUM){
                    reset_keypress();
                }
            }
            return false;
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
                if(!is_ime_on()){
                    return true;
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
                if(!is_ime_on()){
                    reset_keypress();
                }
            }
            return false;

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
                    set_key_field(init);
                    return false;
                }
                if (!is_ime_on()) {
                    unregister_code(KC_SPACE);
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
                    process_OASYS(Key_up, keycode, 0);
                }
            }
            else{
                if (record->event.pressed) {
                    process_OASYS(Fig_Key_Down, keycode, set_timer(keycode));
                    if (is_ime_on())set_key_field(init);
                }
                else {// key release
                    process_OASYS(Key_up, keycode, timer_read32());
                    if(!is_ime_on()){
                        reset_keypress();
                    }
               }
            }
            return false;
        case IMEON:// IMEONを押しながら文字キー押下で_NUMレイヤーへ
        case IMEOFF://IMEOFFキーと文字キーの同時打鍵で半濁音
            if (record->event.pressed) {
                process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
            }
            else{
                process_OASYS(Key_up, keycode, 0);
                if(hold_layer == _NUM){//意味無し
                    reset_layer();
                }
            }
            return false;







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
}






bool process_record_user(uint16_t keycode, keyrecord_t* record) {


    if( layer_state_is(_NUM) || layer_state_is(_FUNC)){
        return true;
    }

    if ((get_mods() != 0) && (get_state() != on_init)){//MOD_MASK_SHIFT
        set_init();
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
                if(!is_ime_on() || hold_layer ==_NUM){
                    reset_keypress();
                }
            }
            return false;
        case KC_ENTER:
            if (record->event.pressed) {
                set_key_field(Space_in);
            }
            else{
                if(!is_ime_on() || hold_layer ==_NUM){
                    reset_keypress();
                }
            }
            return true;
        case KC_BACKSPACE:
            if (record->event.pressed) {
                process_bs();
            }
            else{
                if(!is_ime_on() || hold_layer ==_NUM){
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
                if(!is_ime_on() || hold_layer ==_NUM){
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
                if(!is_ime_on() || hold_layer ==_NUM){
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
                    process_OASYS(Key_up, keycode, 0);
                }
            }
            else{
                if (record->event.pressed) {
                    process_OASYS(Fig_Key_Down, keycode, set_timer(keycode));
                    if (is_ime_on())set_key_field(init);
                }
                else {// key release
                    process_OASYS(Key_up, keycode, timer_read32());
                }


            }
            return false;



        case IMEON:// IMEONを押しながら文字キー押下で_NUMレイヤーへ
        case IMEOFF://IMEOFFキーと文字キーの同時打鍵で半濁音
            if (record->event.pressed) {
                process_OASYS(Thumb_Key_Down, keycode, set_timer(keycode));
            }
            else{
                reset_layer();
            }
            return false;

        case FANC:
            if (record->event.pressed) {
                layer_on(_FUNC);
                update_tri_layer(_NUM, _FUNC, _ADJUST);
            }
            else{
                layer_off(_FUNC);
                update_tri_layer(_NUM, _FUNC, _ADJUST);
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
*/

void matrix_scan_user(void) {

    //tm_key = 0;// for debag
    if ((tm_key)&& (timer_elapsed32(pressed_time) >= JUDG_TIME))  {
                //  if JUDG_TIME  or more have passed
        process_OASYS(Time_over, tm_key, 0);
        //tm_key = 0;
    }


}






