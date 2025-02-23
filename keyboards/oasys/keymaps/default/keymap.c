
#include <stddef.h>
#include <cstdint>
#include QMK_KEYBOARD_H
//#include <keyboard.h>
#include "keymap.h"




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

enum custom_keycodes {
  NICOLA = SAFE_RANGE,
  OACO,
  RTHUMB,
  LTHUMB,
  STHUMB,
  IMEON,
  IMEOFF
};

#define KC_IMEON IMEON
#define KC_IMEOFF IMEOFF
#define KC_RTHUMB RTHUMB
#define KC_LTHUMB LTHUM

static bool IME_STATUS = false;


//同時打鍵判定用
static uint8_t fig;//文字キー
static uint8_t fig_time;
static uint8_t thumb;
static uint8_t thumb_time;

static const uint8_t QWERTY_THUMB = 1;//親指キーとしてありえない値

//#define UINT8_MAX 255
#define S_VOICED_KEY_SIZE sizeof(s_voiced_key)
#define OASYS_KEY_SIZE sizeof(oasys_key)
static const size_t NUM_KEY_SIZE = 10;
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
static STATE state;

static uint8_t last_key;//タイマーをセットしたキー






static const uint8_t LADDER = (uint8_t)(KC_A & 0xff);
static const uint8_t FST_PAD = 7;
static const uint8_t SEC_PAD = 9;
static const int S_BYTE = 8;

static uint32_t  pressed_time;

//かなキーのオーバーライド用
static uint8_t dest = 0;
static uint16_t prev_key = 0;
static bool fig_thumb = false;
static bool key_shared = false;
static uint8_t tm_key;
static bool space_field = false;
static const uint8_t INIT = 0;
static const uint8_t OVER_RIDE = 3;
static const uint8_t STEP = 5;
static const uint8_t SEC_MAX = 8;
static const uint8_t A_KEY = 1;

static uint8_t fst_key[SEC_MAX] = {KC_G,'KC_K','KC_U','KC_H','KC_A','KC_C','KC_Q','KC_S'};
								     //{{"ち",  "り",  "に",  "て",  "う",   "き",  "ひ","し" } "ふ"は除外


static uint8_t sec_key[SEC_MAX] =  {'KC_QUOTE', 'KC_SLASH',  'KC_P', 'KC_LBRC','KC_O'};
										//{'a', 'i', 'u', 'e', 'o'};
const uint32_t FT_DELAY = 250;
const uint32_t INTERVAL_DELAY = 80;
static const uint32_t NICOLA_TIME = 80;

void send_key(uint8_t fig,uint8_t thum);
void send_qwerty_key(uint8_t fig,uint8_t thum);
void send_nicola_key(uint8_t fig,uint8_t thum);

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_QWERTY] = LAYOUT(
  //,-----------------------------------------------------|   |--------------------------------------------------------------------------------.
       KC_ESC,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,        KC_6,    KC_7,    KC_8,    KC_9,    KC_0, KC_MINS,  KC_EQL, KC_BSLS,  KC_GRV,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------+--------|
       KC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P, KC_LBRC, KC_RBRC,KC_BSPC,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------|
     KC_LCTRL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,        KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_QUOT,  KC_ENT,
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
     KC_LCTRL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,        KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_QUOT,  KC_ENT,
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
     KC_LCTRL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,        KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_QUOT,  KC_ENT,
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
     KC_LCTRL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,        KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_BACKSPACE,  KC_ENT,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,        KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH, KC_RSFT, MO(_FN),
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
               KC_LGUI, KC_LALT,  IMEOFF,  LTHUMB,               RTHUMB,   IMEON,     KC_RALT,       KC_RGUI
          //`---------------------------------------------|   |--------------------------------------------'


  [_NICOLA] = LAYOUT(
  //,-----------------------------------------------------|   |--------------------------------------------------------------------------------.
       KC_ESC,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,        KC_6,    KC_7,    KC_8,    KC_9,    KC_0, KC_MINS,  KC_EQL, KC_BSLS,  KC_GRAVE,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------+--------|
       KC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P, KC_QUOT,KC_LBRC, KC_RBRC,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------|
     KC_LCTRL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,        KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_BACKSPACE,  KC_ENT,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
      KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,        KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH, KC_RSFT, MO(_FN),
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
               KC_LGUI, KC_LALT,  IMEOFF,  LTHUMB,               KC_SPC,   IMEON,     KC_RALT,       KC_RGUI
          //`---------------------------------------------|   |--------------------------------------------'
  ),
  [_FN] = LAYOUT(
  //,-----------------------------------------------------|   |--------------------------------------------------------------------------------.
  TG(_ADJUST),   KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,       KC_F6,   KC_F7,   KC_F8,   KC_F9,  KC_F10,  KC_F11,  KC_F12,  KC_INS,  KC_DEL,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------+--------|
      _______, _______, _______, _______, _______, _______,     _______, _______, KC_PSCR, KC_SLCK,KC_PAUSE,   KC_UP, _______, KC_BSPC,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------|
      _______, _______, _______, _______, _______, _______,     _______, _______, KC_HOME, KC_PGUP, KC_LEFT,KC_RIGHT, _______,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
      _______, _______, _______, _______, _______, _______,     _______, _______,  KC_END, KC_PGDN, KC_DOWN, _______, _______,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
               _______, _______, _______, _______,              _______, _______,          KC_STOP, _______
          //`---------------------------------------------|   |--------------------------------------------'
  ),

  [_ADJUST] = LAYOUT( /* Base */
  //,-----------------------------------------------------|   |--------------------------------------------------------------------------------.
  TG(_ADJUST), XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,     XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,   QK_BOOT,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,     RGB_RST, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,     RGB_TOG, RGB_MOD, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,     RGB_VAD, RGB_VAI, RGB_HUD, RGB_HUI, RGB_SAD, RGB_SAI, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|   |--------+--------+--------+--------+--------+--------+--------|
               XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,              XXXXXXX, XXXXXXX,          KC_STOP, XXXXXXX
          //`---------------------------------------------|   |--------------------------------------------'
  ),
};

bool is_ime_status(){
    return IME_STATUS;
}
void set_ime_status(bool im){
    IME_STATUS = im;
}


void set_fig(uint8_t key,uint32_t time) {
	fig = key;
	fig_time = time;
	//repeat_fig = 0;
	//repeat_thumb = 0;
}

void set_thumb(uint8_t key,uint32_t time) {
	thumb = key;
	thumb_time = time;
	//repeat_fig = 0;
	//repeat_thumb = 0;
}

void clear(uint8_t key){
	if(key == thumb){
		thumb = 0;
	}
	else if(key == fig){
		fig = 0;
	}
	last_key = 0;
}

uint32_t set_timer(uint16_t keycode){
	//record構造体のevent.timeはサイズが2バイト(uint16_t)なので使わない
	pressed_time = timer_read32();
	tm_key = keycode;//goto  matrix_scan_user(void)
	return pressed_time;
}

uint8_t convert_s_voiced_table(uint16_t keycode){
    uint8_t code = (uint8_t)(keycode & 0xff);
    for (uint8_t i = 0; i <S_VOICED_KEY_SIZE; i++){
        if(s_voiced_key[i] == code) return i;
    }
    return UINT8_MAX;
 }

 uint8_t convert_table(uint8_t code,size_t array_size){
    for(uint8_t i = 0; i < array_size; i++){
        if(oasys_key[i] == code) return i;
    }
    return UINT8_MAX;
 }



bool process_OASYS(SYS_EVENT event,uint8_t key,uint32_t event_time){
	/*  状態遷移表を忠実になぞる*/
	switch(state) {
	case on_init:
		fig = 0;
		thumb = 0;
		fig_thumb = false;
		last_key = 0;
		tm_key = 0;
		switch(event) {
		case Fig_Key_Down:
			set_fig(key,event_time);/////////////////////
			state = on_fig;
			break;
		case Thumb_Key_Down:
            /*if(!is_ime_status() || layer_state_is(_QWERTY)){//QWERTY
            send_key(fig,QWERTY_THUMB);
            }*/
			set_thumb(key,event_time);
			state = on_thumb;
			break;
		default:
			break;
		}
		break;
	case on_fig:
		switch(event) {
		case Fig_Key_Down:
			send_key(fig,thumb);
			set_fig(key,event_time);
			break;
		case Thumb_Key_Down:
			set_thumb(key,event_time);
			state = fig_to_thumb;
			fig_thumb = true;
			break;
		case Key_up:
			if(key == fig){
				send_key(fig,thumb);
				state = on_init;
				}
			break;
		case Time_over:
			//prev_state = fig + thumb;
			send_key(fig,thumb);
			state = on_init;//�������̓��s�[�g����
			break;
		case Break_key:
			send_key(fig,thumb);
			state = on_init;
			break;
        default:
            break;
		}
		break;
	case on_thumb:
		switch(event) {
		case Fig_Key_Down:
			fig = key;
			send_key(fig,thumb);
			state = on_init;
			break;
		case Thumb_Key_Down:
			send_key(fig,thumb);
			set_thumb(key,event_time);
			state = on_thumb;
			break;
		case Key_up:
			if (key == thumb){
				send_key(fig,thumb);
				state = on_init;
			}
			break;// 6/13
		case Time_over:
			//if(layer_state_is(OASYS)) break;
			send_key(fig,thumb);
			state = on_init;
			break;
		case Break_key:
			send_key(fig,thumb);
			state = on_init;
			break;
        default:
            break;
		}
		break;
	case fig_to_thumb:// ����&�e�w�L�[�Z�b�g���
		switch(event) {
		case Fig_Key_Down://�����L�[�������ꂽ
			// 3�L�[���򏈗�
			if ((thumb_time - fig_time) >= (event_time - thumb_time)){
				send_key(fig,0);//��ɉ����������L�[�̒P�ƑŌ�
				fig = key;//�V�����L�[�Z�b�g
				send_key(fig,thumb);   // ���Ƃɉ����������L�[�Ɠ����Ō�
				//�K�v�Ȃ�΃��s�[�g����
				state = on_init;  //������
			}
			else{
				send_key(fig,thumb);   // ��ɉ����������L�[�Ɠ����Ō�
				clear(thumb);
				set_fig(key,event_time);
				state = on_fig;
			}
			break;
		case Thumb_Key_Down:
			send_key(fig,thumb);
			clear(fig);
			set_thumb(key,event_time);
			state = on_thumb;
			break;
		case Key_up:
			if (key == fig && key_shared){//�����L�[��������A�ϊ��L�[���p�^NICOLA�̐ݒ�Ȃ��
			// �ȉ��A�ϊ��L�[���p�^�̏����B
				if ( (event_time - thumb_time < NICOLA_TIME) && ((thumb_time - fig_time) > (event_time - thumb_time))) {
					send_key(fig,0);//��ɉ����������L�[�̒P�ƑŌ�
					clear(fig);
					set_thumb(key,event_time);
					state = on_thumb;
					break;
					}
				} // �ϊ��L�[���p�^�̏����A�����܂�


			send_key(fig,thumb);
			state = on_init;
			break;
		case Time_over:
		case Break_key:
			send_key(fig,thumb);
			state = on_init;
			break;
        default:
            break;
		}
        default:
            break;
        return false;
    }





bool is_oaco_key(uint16_t key){
	if      (key >= KC_A && key <= KC_0)       return true;
	else if (key >= KC_TAB && key <= KC_SLASH) return true;
	else if (key == RTHUMB || key == LTHUMB)   return true;
	else    return false;
}


bool process_record_user(uint16_t keycode, keyrecord_t *record) {

  if (layer_state_is(_QWERTY)) {// if (!oaco_on) {
    return true;
  }
  //if (!is_oaco_key(keycode) || get_mods() != 0) {
	if (get_mods() != 0) {
  		state = on_init;
  		set_OVkey(0,0);
    	return true;
  	}

  switch (keycode) {
  	uint8_t code = (uint8_t)(keycode & 0xff);//現状意味のないっコードだが上位バイトが0であると保証されているわけではないようなので
    uint8_t upper = (keycode >> S_BYTE) & 0xff ;

    case KC_A ... KC_0:
  	if (record->event.pressed) {
  		process_OASYS(Fig_Key_Down,code,set_timer(keycode));
  	}
  	else{
  		process_OASYS(Key_up,code,timer_read32());//timer_read32()�͎g�p����
  	}
  	return false;
  	case KC_ENTER:
    //case KC_ESCAPE:
  	if (record->event.pressed) {
  		set_prev_key (code,1);
  	}
  	return true;
  	case KC_BACKSPACE:
  	if(record->event.pressed) {
  		set_bs();
  	}
  	return true;
 	case KC_SPACE://�T�u�̐e�w�L�[
  	if (record->event.pressed) {
 		process_OASYS(Thumb_Key_Down,code,set_timer(keycode));
  	}
  	else{
  		process_OASYS(Key_up,code,0);
  	  }
  	return false;

    case KC_LEFT_BRACKET... KC_SLASH:
  	if (record->event.pressed) {
  		process_OASYS(Fig_Key_Down,code,set_timer(keycode));
   	}
  	else{
  		process_OASYS(Key_up,code,timer_read32());
  	}
  	return false;


  case RTHUMB://�e�w�L�[
  case LTHUMB:
  case STHUMB:
    if (!is_ime_status() || layer_state_is(_QWERTY2)){
        //ime/offもしくはqwerty
        send_key(fig,thumb);
        break;
    }
  	if (record->event.pressed) {
 		process_OASYS(Thumb_Key_Down,code,set_timer(keycode));
  	}
  	else{
  		process_OASYS(Key_up,code,0);
  	  }
  	return false;
  case IMEON:
  case IMEOFF:
  	if (record->event.pressed) {
 		process_OASYS(Thumb_Key_Down,code,set_timer(keycode));
  	}
  	else{
  		process_OASYS(Key_up,code,0);
  	  }
      return false;

  default:
  	return true;
  }
}




void send_key(uint8_t fig,uint8_t thum){
    if (!is_ime_status() || layer_state_is(_QWERTY2)){ {//ローマ字入力でも有効
		send_qwerty_key(fig,thum);
        return;
	}
	if(layer_state_is(_NICOLA)) {
		send_nicola_key(fig,thum);
        return;
	}
	else if (layer_state_is(_OACO)) {
		send_oaco_key(fig,thum);
        return;
	}
}

void send_qwerty_key(uint8_t fig,uint8_t thum){
    uint8_t index = convert_table(fig,OASYS_KEY_SIZE);
    //if(index == UINT8_MAX)return;
	if ((fig == 0) && thumb) {
		if(thumb == IMEON)  {
           tap_code(KC_HENK);
           tap_code(KC_KC_LANG1);
        }
		else if(thumb == IMEOFF) {
           tap_code(KC_MHEN);
           tap_code(KC_KC_LANG2);
        }
	}
    else if (fig && (thumb == 0)){
        // uint8_t upper =
        uint16_t tap_key = (upper << S_BYTE) | fig ;
        tap_code(tap_key);

}

void send_nicola_key(uint8_t fig,uint8_t thum){
    uint8_t index = convert_table(fig,OASYS_KEY_SIZE);
    if(index == UINT8_MAX)return;
	if ((fig == 0) && thumb && layer_state_is(NICOLA)) {
		if(thumb == RTHUMB)          tap_code(KC_SPACE);
		else if(thumb == LTHUMB)     tap_code(LCTL(U));// Left_Ctrl+U
	}
	else if (fig && (thumb == 0)){
		addr = (uint8_t*)pgm_read_word(nicola_single[index]);
		if(addr) {
			send_string(addr);
		}
    }
	else if (fig && thumb){
		if(thumb == RTHUMB) {
			addr = (uint8_t*)pgm_read_word(Right_shift[index]);
			if(addr) {
				send_string(addr);
			}
		}
		else if (thumb == LTHUMB){
			addr = (uint8_t*)pgm_read_word(Left_shift[index]);
			if(addr) {
				send_string(addr);
			}
        }
		else if (thumb == IMEON || thumb == IMEOFF){
            uint8_t i = convert_s_voiced();
			addr = (uint8_t*)pgm_read_word(sem_voiced[i]);
			if(addr) {
				send_string(addr);
			}
			else{
                if(i == UINT8_MAX){
                    register_code(KC_LGUI)
                    //[index]

                }

			}
        }
    }
		//share
}




/*
 uint8_t convert_s_voiced_table(uint16_t keycode){
    uint8_t code = (uint8_t)(keycode & 0xff);
    for (uint8_t i = 0; i <S_VOICED_KEY; i++){
        if(s_voiced_key[i] == code) return i;
    }
    return 0;
 }

 uint8_t convert_table(uint8_t keycode,size_t array_size){
    for(uint8_t i = 0; i < array_size; i++){
        if(alpha_key[i] == code) return i;
    }
    return 0;
 }
 */


void send_oaco_key(uint8_t fig,uint8_t thum,size_t array_size){
    uint8_t index = convert_table(fig,ALPHA_KEY_SIZE);
    if (!index)return;



	//fig�̓��A����keycode
	if ((fig == 0) && thumb) {
		if(thumb == KC_SPACE) {
			tap_code(KC_DOT);
			set_prev_key(0,thumb);
		}
		else if(thumb == RTHUMB){
			tap_code(KC_COMMA);
			set_prev_key(0,thumb);
		}
		else if(thumb == LTHUMB) {
			if (space_field){
				uint8_t p_key = (prev_key >> S_BYTE) & 0xFF;
				if(p_key == (uint8_t)KC_ENTER){
					tap_code(KC_SPACE);
				}
				else{
					tap_code(KC_ENTER);
					tap_code(KC_SPACE);
					set_prev_key(0,thumb);
				}

			}
			else SEND_STRING("ltu");
		else if(thumb == STHUMB)     tap_code(KC_SLASH);
		thumb = 0;
	}
	else if (fig && (thumb == 0)){
		if(dest){//new
			addr = get_OVkey(fig,0);
			if(addr) {
				send_string(addr);
				//set_OVkey(0,0);
			}
			return;
		}

		addr = (uint8_t*)pgm_read_word(oaco_single[index]);
		if(addr) {
			send_string(addr);
			set_OVkey(index,0);
		}
	}
	else if (fig && thumb){
		if(thumb == RTHUMB) {
			if(dest){
				addr = get_OVkey(fig,index);
				if(addr) {
					send_string(addr);
					//set_OVkey(0,0);
				}
				return;
			}


			addr = (uint8_t*)pgm_read_word(right_shift[index]);
			if(addr) {
				send_string(addr);
				set_OVkey(index,thumb);
			}
			/*else{//�e�[�u���̒l������`��������t�T�C�h�V�t�g
				addr = (uint8_t*)pgm_read_word(oaco_single[index]);
				uint8_t* thubm_addr = get_OVkey(KC_O,0);
				if(addr && thubm_addr){
					if(fig_thumb){
						send_string(addr);
						send_string(thubm_addr);
						set_OVkey(0,0);
					}
					else{
						send_string(thubm_addr);
						send_string(addr);
						set_OVkey(0,0);
						}
					}
				}*/
			}
		else if (thumb == LTHUMB) {
			addr = (uint8_t*)pgm_read_word(light_shift[fig]);
			if(addr) {
				send_string(addr);
				set_OVkey(index,thumb);
			}
			else{//�t�T�C�h�V�t�g
				if(dest){
					addr = get_OVkey(fig,0);//�V�t�g�Ȃ��̕������o��
					if(addr) {
						send_string(addr);//oaco_single[index]
						//set_OVkey(0,0);
						if(fig_thumb){
							SEND_STRING("ltu");
						}
					}
					return;
				}
				addr = (uint8_t*)pgm_read_word(oaco_single[index]);
				if(addr) {
					send_string(addr);
					//set_OVkey(index,thumb);//�����Ӗ�����H
					if(fig_thumb){
						SEND_STRING("ltu");
					}
					set_OVkey(0,0);
				}

			}
		}//else if (thumb == LTHUMB)

		else if ((thumb == KC_SPC) || (thumb == STHUMB)){
			if(fig == KC_K && thumb == KC_SPC){
				tap_code(KC_SPACE);
				set_prev_key(0,1);
				retrun;
			}
			addr = (uint8_t*)pgm_read_word(sub_shift[fig]);
			if(addr) send_string(addr);
			set_OVkey(0,0);
		}
	}


}


bool process_bs(){
	if(prev_key){
		uint8_t p_key = (uint8_t)(prev_key & 0xff);
		if(p_key){
			tap_code(KC_BACKSPACE);
			tap_code(KC_BACKSPACE);
			addr = (uint8_t*)pgm_read_word(nicola_single[p_key]);
			if(addr) {
				send_string(addr);
				dest = (uint8_t)((prev_key >> S_BYTE) &  0xff);
				dest++;
			}
			return false
		}
	return true;
}



void set_prev_key(uint8_t key,uint8_t thumb){
//void set_OVkey(uint8_t key,uint8_t thumb){//�㏑���Z�b�g
	if (key == 0){
		if(prev_key) {
			prev_key = 0;
			dest = 0;
		}
		if(thumb == 0){
			space_field = false;
			return;
		}
		else{
			sace_field = true;//���e�w�L�[�ŃX�y�[�X
			return;
		}
	}

	for (uint8_t  i = 0,j = 0; i < FST_MAX; i++) {
	/*fst_key�A�u���v�Ƃ��u���v�Ȃǎ��ɑł����ɂ���Ă̓I�[�o�[���C�h����\��������L�[�̏ꍇ�A�C���f�b�N�X���Ƃ�5�X�e�b�v�Â����Ă���*/
		if (i >= OVER_RIDE) {
			j += STEP;
		if (fst_key[i] == key){
			if (thumb) {
				dest = 0;
				prev_key = key;
			}
			else{
				dest = j;
				prev_key = (dest << S_BYTE) | key;
			}
			dest++;//new
			space_field = false;
			return;
			}
		}
		j++;

	}
	if (key == (uint8_t)KC_ENTER){
		prev_key = key << S_BYTE;//Enter key�̃R�[�h�͏�ʃo�C�g�ŕۑ�
		space_field = true;
		return;
	}
		if(prev_key){
			prev_key = 0;
			dest = 0;
		}
	space_field = false;

}

uint8_t* get_OVkey(uint8_t key, uint8_t shift_code){//key�ɂ̓��A���ȃL�[�R�[�hfig��n��
	uint8_t g_index = dest - 1;

	for (uint8_t i = 0; i < SEC_MAX; i++) {
		if (sec_key[i] == key){
			space_field = false;
			dest = 0;
			if(shift_code) return (uint8_t*)pgm_read_word(oaco_single[shift_code]);
			if( g_index >= STEP ) tap_code(KC_BACKSPACE);
			return (uint8_t*)pgm_read_word(over_ride[g_index + i]);
		}
	}
	return (uint8_t*)0;
}

void matrix_scan_user(void) {
	if(tm_key){
		if ((tm_key == last_key) && (timer_elapsed32(pressed_time) >= JUDG_TIME)) {
			//  if JUDG_TIME  or more have passed
			process_OASYS(Time_over,tm_key,0);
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

