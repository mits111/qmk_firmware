#ifndef KEYMAP_H
#define KEYMAP_H

#include <keyboard.h>

/***********************

ひけはこさ   ーにくぉぅぇ
 うしかたあ   とてのいんぁ
   ぬふきせへ   つそすほぃ無
 ぴえぱやめ ろちよょゅぇ
  をわまなも らるりおっゃ
    無ぷみねぺ   むゆれぽぃ無

sub-shift
1 無 無 無 無 無  無 無 無 無 無
 び げ ば ご ざ   無 づ ぐ 無 無 無
  ヴ じ が だ ぢ   ど で 「 」）無
   無 ぶ ぎ ぜ べ   ぼ ぞ ず ぼ 無 無
                無   （ 無


***************************/



static const uint8_t s_voiced_key[] = {0x0b, 0x1b, 0x19, 0x05, 0x37};
static const uint8_t oasys_key[] = {0x04,0x05,0x06,0x07,0x08,0x09,0x0a,0x0b,0x0c,0x0d,0x0e,0x0f,0x10,
                                    0x11,0x12,0x13,0x14,0x15,0x16,0x17,0x18,0x19,0x1a,0x1b,0x1c,0x1d,
                                    //0x1e,0x1f,0x20,0x21,0x22,0x23,0x24,0x25,0x26,0x27,
                                    0x2d,0x33,0x34,0x36,0x37,0x38};
                                    //0x2d="-" instead of 0x2f="["

/********** oaco key table *********************/

// single stroke

static const uint8_t O_A[] PROGMEM = "u";
static const uint8_t O_B[] PROGMEM = "he";
static const uint8_t O_C[] PROGMEM = "ki";
static const uint8_t O_D[] PROGMEM = "ka";
static const uint8_t O_E[] PROGMEM = "ha";
static const uint8_t O_F[] PROGMEM = "ta";
static const uint8_t O_G[] PROGMEM = "a";
static const uint8_t O_H[] PROGMEM = "to";
static const uint8_t O_I[] PROGMEM = "ku";
static const uint8_t O_J[] PROGMEM = "te";
static const uint8_t O_K[] PROGMEM = "no";
static const uint8_t O_L[] PROGMEM = "i";
static const uint8_t O_M[] PROGMEM = "so";
static const uint8_t O_N[] PROGMEM = "tu";
static const uint8_t O_O[] PROGMEM = "lo";
static const uint8_t O_P[] PROGMEM = "lu";
static const uint8_t O_Q[] PROGMEM = "hi";
static const uint8_t O_R[] PROGMEM = "ko";
static const uint8_t O_S[] PROGMEM = "si";
static const uint8_t O_T[] PROGMEM = "sa";
static const uint8_t O_U[] PROGMEM = "ni";
static const uint8_t O_V[] PROGMEM = "se";
static const uint8_t O_W[] PROGMEM = "ke";
static const uint8_t O_X[] PROGMEM = "fu";
static const uint8_t O_Y[] PROGMEM = "-";
static const uint8_t O_Z[] PROGMEM = "nu";
/*
static const uint8_t O_1[] PROGMEM = "1";
static const uint8_t O_2[] PROGMEM = "2";
static const uint8_t O_3[] PROGMEM = "3";
static const uint8_t O_4[] PROGMEM = "4";
static const uint8_t O_5[] PROGMEM = "5";
static const uint8_t O_6[] PROGMEM = "6";
static const uint8_t O_7[] PROGMEM = "7";
static const uint8_t O_8[] PROGMEM = "8";
static const uint8_t O_9[] PROGMEM = "9";
static const uint8_t O_0[] PROGMEM = "0";
*/
static const uint8_t O_MINUS[] PROGMEM = "le";
//static const uint8_t O_LEFT_BRACKET[] PROGMEM = "le";
static const uint8_t O_SEMICOLON[] PROGMEM = "nn";
static const uint8_t O_QUOTE[] PROGMEM = "la";
static const uint8_t O_COMMA[] PROGMEM = "su";
static const uint8_t O_DOT[] PROGMEM = "ho";
static const uint8_t O_SLASH[] PROGMEM = "li";


// main right-shift
static const uint8_t R_A[] PROGMEM = "[";
static const uint8_t R_B[] PROGMEM = "nu";
static const uint8_t R_C[] PROGMEM = "";
static const uint8_t R_D[] PROGMEM = "[";
static const uint8_t R_E[] PROGMEM = "z[";
static const uint8_t R_F[] PROGMEM = "]";
static const uint8_t R_G[] PROGMEM = "/";
static const uint8_t R_H[] PROGMEM = "ra";
static const uint8_t R_I[] PROGMEM = "yo";
static const uint8_t R_J[] PROGMEM = "ru";
static const uint8_t R_K[] PROGMEM = "ri";
static const uint8_t R_L[] PROGMEM = "o";
static const uint8_t R_M[] PROGMEM = "yu";
static const uint8_t R_N[] PROGMEM = "mu";
static const uint8_t R_O[] PROGMEM = "lyo";
static const uint8_t R_P[] PROGMEM = "lyu";
static const uint8_t R_Q[] PROGMEM = "";
static const uint8_t R_R[] PROGMEM = "z]";
static const uint8_t R_S[] PROGMEM = "]";
static const uint8_t R_T[] PROGMEM = "me";
static const uint8_t R_U[] PROGMEM = "ti";
static const uint8_t R_V[] PROGMEM = "";
static const uint8_t R_W[] PROGMEM = "";
static const uint8_t R_X[] PROGMEM = "";
static const uint8_t R_Y[] PROGMEM = "ro";
static const uint8_t R_Z[] PROGMEM = "";
static const uint8_t R_MINUS[] PROGMEM = "le";
static const uint8_t R_SEMICOLON[] PROGMEM = "ltu";
static const uint8_t R_QUOTE[] PROGMEM = "lya";
static const uint8_t R_COMMA[] PROGMEM = "re";
static const uint8_t R_DOT[] PROGMEM = "po";
static const uint8_t R_SLASH[] PROGMEM = "li";



// main left-shift

static const uint8_t L_A[] PROGMEM = "wo";
static const uint8_t L_B[] PROGMEM = "pe";
static const uint8_t L_C[] PROGMEM = "mi";
static const uint8_t L_D[] PROGMEM = "ma";
static const uint8_t L_E[] PROGMEM = "pa";
static const uint8_t L_F[] PROGMEM = "na";
static const uint8_t L_G[] PROGMEM = "mo";
static const uint8_t L_H[] PROGMEM = "";//����`
static const uint8_t L_I[] PROGMEM = "";//����`
static const uint8_t L_J[] PROGMEM = "";
static const uint8_t L_K[] PROGMEM = "";
static const uint8_t L_L[] PROGMEM = "";//����`
static const uint8_t L_M[] PROGMEM = "";//����`
static const uint8_t L_N[] PROGMEM = "";//����`
static const uint8_t L_O[] PROGMEM = "";//����`
static const uint8_t L_P[] PROGMEM = "";//����`
static const uint8_t L_Q[] PROGMEM = "pi";
static const uint8_t L_R[] PROGMEM = "ya";
static const uint8_t L_S[] PROGMEM = "wa";
static const uint8_t L_T[] PROGMEM = "me";
static const uint8_t L_U[] PROGMEM = "";//����`
static const uint8_t L_V[] PROGMEM = "ne";
static const uint8_t L_W[] PROGMEM = "e";
static const uint8_t L_X[] PROGMEM = "pu";
static const uint8_t L_Y[] PROGMEM = "";
static const uint8_t L_Z[] PROGMEM = "";//����`
static const uint8_t L_MINUS[] PROGMEM = "";
static const uint8_t L_SEMICOLON[] PROGMEM = "";
static const uint8_t L_QUOTE[] PROGMEM = "";
static const uint8_t L_COMMA[] PROGMEM = "";
static const uint8_t L_DOT[] PROGMEM = "";
static const uint8_t L_SLASH[] PROGMEM = "";


// sub right-shift

static const uint8_t SR_A[] PROGMEM = "";
static const uint8_t SR_B[] PROGMEM = "";
static const uint8_t SR_C[] PROGMEM = "";
static const uint8_t SR_D[] PROGMEM = "";
static const uint8_t SR_E[] PROGMEM = "";
static const uint8_t SR_F[] PROGMEM = "";
static const uint8_t SR_G[] PROGMEM = "";
static const uint8_t SR_H[] PROGMEM = "do";
static const uint8_t SR_I[] PROGMEM = "gu";
static const uint8_t SR_J[] PROGMEM = "de";
static const uint8_t SR_K[] PROGMEM = "";
static const uint8_t SR_L[] PROGMEM = "";
static const uint8_t SR_M[] PROGMEM = "zo";
static const uint8_t SR_N[] PROGMEM = "du";
static const uint8_t SR_O[] PROGMEM = "lyo";
static const uint8_t SR_P[] PROGMEM = "le";
static const uint8_t SR_Q[] PROGMEM = "";
static const uint8_t SR_R[] PROGMEM = "";
static const uint8_t SR_S[] PROGMEM = "";
static const uint8_t SR_T[] PROGMEM = "";
static const uint8_t SR_U[] PROGMEM = "di";
static const uint8_t SR_V[] PROGMEM = "";
static const uint8_t SR_W[] PROGMEM = "";
static const uint8_t SR_X[] PROGMEM = "";
static const uint8_t SR_Y[] PROGMEM = "";
static const uint8_t SR_Z[] PROGMEM = "";
static const uint8_t SR_MINUS[] PROGMEM = "";
static const uint8_t SR_SEMICOLON[] PROGMEM = "";
static const uint8_t SR_QUOTE[] PROGMEM = "";
static const uint8_t SR_COMMA[] PROGMEM = "zu";
static const uint8_t SR_DOT[] PROGMEM = "bo";
static const uint8_t SR_SLASH[] PROGMEM = "";


// sub left-shift
static const uint8_t SL_A[] PROGMEM = "vu";
static const uint8_t SL_B[] PROGMEM = "be";
static const uint8_t SL_C[] PROGMEM = "gi";
static const uint8_t SL_D[] PROGMEM = "ga";
static const uint8_t SL_E[] PROGMEM = "ba";
static const uint8_t SL_F[] PROGMEM = "da";
static const uint8_t SL_G[] PROGMEM = "";
static const uint8_t SL_H[] PROGMEM = "";
static const uint8_t SL_I[] PROGMEM = "";
static const uint8_t SL_J[] PROGMEM = "";
static const uint8_t SL_K[] PROGMEM = "";
static const uint8_t SL_L[] PROGMEM = "";
static const uint8_t SL_M[] PROGMEM = "";
static const uint8_t SL_N[] PROGMEM = "";
static const uint8_t SL_O[] PROGMEM = "";
static const uint8_t SL_P[] PROGMEM = "";
static const uint8_t SL_Q[] PROGMEM = "bi";
static const uint8_t SL_R[] PROGMEM = "go";
static const uint8_t SL_S[] PROGMEM = "ji";
static const uint8_t SL_T[] PROGMEM = "za";
static const uint8_t SL_U[] PROGMEM = "";
static const uint8_t SL_V[] PROGMEM = "ze";
static const uint8_t SL_W[] PROGMEM = "ge";
static const uint8_t SL_X[] PROGMEM = "bu";
static const uint8_t SL_Y[] PROGMEM = "-";
static const uint8_t SL_Z[] PROGMEM = "";
static const uint8_t SL_MINUS[] PROGMEM = "";
static const uint8_t SL_SEMICOLON[] PROGMEM = "";
static const uint8_t SL_QUOTE[] PROGMEM = "";
static const uint8_t SL_COMMA[] PROGMEM = "";
static const uint8_t SL_DOT[] PROGMEM = "";
static const uint8_t SL_SLASH[] PROGMEM = "";




//overide

static const uint8_t lya[] PROGMEM = "lya";
static const uint8_t li[] PROGMEM = "li";
static const uint8_t lyu[] PROGMEM = "lyu";
static const uint8_t le[] PROGMEM = "le";
static const uint8_t lyo[] PROGMEM = "lyo";

static const uint8_t da[] PROGMEM = "dha";
static const uint8_t di[] PROGMEM = "dhi";
static const uint8_t du[] PROGMEM = "dhu";
static const uint8_t de[] PROGMEM = "dhe";
static const uint8_t dho[] PROGMEM = "dho";

static const uint8_t va[] PROGMEM = "va";
static const uint8_t vi[] PROGMEM = "vi";
static const uint8_t vu[] PROGMEM = "vu";
static const uint8_t ve[] PROGMEM = "ve";
static const uint8_t vo[] PROGMEM = "vo";

static const uint8_t ga[] PROGMEM = "gya";
static const uint8_t gi[] PROGMEM = "gi";
static const uint8_t gu[] PROGMEM = "gyu";
static const uint8_t ge[] PROGMEM = "ge";
static const uint8_t go[] PROGMEM = "gyo";

static const uint8_t ja[] PROGMEM = "ja";
static const uint8_t ji[] PROGMEM = "ji";
static const uint8_t ju[] PROGMEM = "ju";
static const uint8_t je[] PROGMEM = "je";
static const uint8_t jo[] PROGMEM = "jo";

static const uint8_t ba[] PROGMEM = "bya";
static const uint8_t bi[] PROGMEM = "bili";
static const uint8_t bu[] PROGMEM = "byu";
static const uint8_t be[] PROGMEM = "bile";
static const uint8_t bo[] PROGMEM = "byo";




const uint8_t* const oaco_single[] PROGMEM = {
	O_A, O_B, O_C, O_D, O_E, O_F, O_G, O_H, O_I, O_J, O_K, O_L, O_M,
	O_N, O_O, O_P, O_Q, O_R, O_S, O_T, O_U, O_V, O_W, O_X, O_Y,O_Z,
	 O_MINUS,O_SEMICOLON, O_QUOTE, O_COMMA, O_DOT, O_SLASH
};
const uint8_t* const right_shift[] PROGMEM = {//RTHUMB key
	R_A, R_B, R_C, R_D, R_E, R_F, R_G, R_H, R_I, R_J, R_K, R_L, R_M,
	R_N, R_O, R_P, R_Q, R_R, R_S, R_T, R_U, R_V, R_W, R_X, R_Y,R_Z,
	 R_MINUS,R_SEMICOLON, R_QUOTE, R_COMMA, R_DOT, R_SLASH
};
const uint8_t* const left_shift[] PROGMEM = {//LTHUMB key
	L_A, L_B, L_C, L_D, L_E, L_F, L_G, L_H, L_I, L_J, L_K, L_L, L_M,
	L_N, L_O, L_P, L_Q, L_R, L_S, L_T, L_U, L_V, L_W, L_X, L_Y,L_Z,
	 L_MINUS,L_SEMICOLON, L_QUOTE, L_COMMA, L_DOT, L_SLASH
};
const uint8_t* const sub_Rshift[] PROGMEM = {//KC_BSLS,
	SR_A, SR_B, SR_C, SR_D, SR_E, SR_F, SR_G, SR_H, SR_I, SR_J, SR_K, SR_L, SR_M,
	SR_N, SR_O, SR_P, SR_Q, SR_R, SR_S, SR_T, SR_U, SR_V, SR_W, SR_X, SR_Y,SR_Z,
	 SR_MINUS,SR_SEMICOLON, SR_QUOTE, SR_COMMA, SR_DOT, SR_SLASH
};
const uint8_t* const sub_Lshift[] PROGMEM = {//STHUMB,
	SL_A, SL_B, SL_C, SL_D, SL_E, SL_F, SL_G, SL_H, SL_I, SL_J, SL_K, SL_L, SL_M,
	SL_N, SL_O, SL_P, SL_Q, SL_R, SL_S, SL_T, SL_U, SL_V, SL_W, SL_X, SL_Y,SL_Z,
	 SL_MINUS,SL_SEMICOLON, SL_QUOTE, SL_COMMA, SL_DOT, SL_SLASH
};


const uint8_t* const over_ride[] PROGMEM = {
	lya, li, lyu, le, lyo,
	da, di, du, de, dho,
	va, vi, vu, ve, vo,
	ga, gi, gu, ge, go,
	ja, ji, ju, je, jo,
	ba, bi, bu, be, bo
};





/********** ここまで oaco key table **************/


/********** NICOLA key table *********************/

// single stroke

static const uint8_t NI_A[] PROGMEM = "u";
static const uint8_t NI_B[] PROGMEM = "he";
static const uint8_t NI_C[] PROGMEM = "su";
static const uint8_t NI_D[] PROGMEM = "te";
static const uint8_t NI_E[] PROGMEM = "ta";
static const uint8_t NI_F[] PROGMEM = "ke";
static const uint8_t NI_G[] PROGMEM = "se";
static const uint8_t NI_H[] PROGMEM = "ha";
static const uint8_t NI_I[] PROGMEM = "ku";
static const uint8_t NI_J[] PROGMEM = "to";
static const uint8_t NI_K[] PROGMEM = "ki";
static const uint8_t NI_L[] PROGMEM = "i";
static const uint8_t NI_M[] PROGMEM = "so";
static const uint8_t NI_N[] PROGMEM = "me";
static const uint8_t NI_O[] PROGMEM = "tu";
static const uint8_t NI_P[] PROGMEM = ",";
static const uint8_t NI_Q[] PROGMEM = ".";
static const uint8_t NI_R[] PROGMEM = "ko";
static const uint8_t NI_S[] PROGMEM = "si";
static const uint8_t NI_T[] PROGMEM = "sa";
static const uint8_t NI_U[] PROGMEM = "ti";
static const uint8_t NI_V[] PROGMEM = "fu";
static const uint8_t NI_W[] PROGMEM = "ka";
static const uint8_t NI_X[] PROGMEM = "hi";
static const uint8_t NI_Y[] PROGMEM = "ra";
static const uint8_t NI_Z[] PROGMEM = "/";
/*
static const uint8_t NI_1[] PROGMEM = "1";
static const uint8_t NI_2[] PROGMEM = "2";
static const uint8_t NI_3[] PROGMEM = "3";
static const uint8_t NI_4[] PROGMEM = "4";
static const uint8_t NI_5[] PROGMEM = "5";
static const uint8_t NI_6[] PROGMEM = "6";
static const uint8_t NI_7[] PROGMEM = "7";
static const uint8_t NI_8[] PROGMEM = "8";
static const uint8_t NI_9[] PROGMEM = "9";
static const uint8_t NI_0[] PROGMEM = "0";
*/
static const uint8_t NI_MINUS[] PROGMEM = "-";
static const uint8_t NI_SEMICOLON[] PROGMEM = "nn";
static const uint8_t NI_QUOTE[] PROGMEM = ",";
static const uint8_t NI_COMMA[] PROGMEM = "ne";
static const uint8_t NI_DOT[] PROGMEM = "ho";

static const uint8_t NI_SLASH[] PROGMEM = "/";



// Left shift

static const uint8_t NL_A[] PROGMEM = "wo";
static const uint8_t NL_B[] PROGMEM = "li";
static const uint8_t NL_C[] PROGMEM = "ro";
static const uint8_t NL_D[] PROGMEM = "na";
static const uint8_t NL_E[] PROGMEM = "ri";
static const uint8_t NL_F[] PROGMEM = "lyu";
static const uint8_t NL_G[] PROGMEM = "mo";
static const uint8_t NL_H[] PROGMEM = "ba";
static const uint8_t NL_I[] PROGMEM = "gu";
static const uint8_t NL_J[] PROGMEM = "do";
static const uint8_t NL_K[] PROGMEM = "gi";
static const uint8_t NL_L[] PROGMEM = "po";
static const uint8_t NL_M[] PROGMEM = "zo";
static const uint8_t NL_N[] PROGMEM = "pu";
static const uint8_t NL_O[] PROGMEM = "du";
static const uint8_t NL_P[] PROGMEM = "pi";
static const uint8_t NL_Q[] PROGMEM = "la";
static const uint8_t NL_R[] PROGMEM = "lya";
static const uint8_t NL_S[] PROGMEM = "a";
static const uint8_t NL_T[] PROGMEM = "re";
static const uint8_t NL_U[] PROGMEM = "di";
static const uint8_t NL_V[] PROGMEM = "ya";
static const uint8_t NL_W[] PROGMEM = "e";
static const uint8_t NL_X[] PROGMEM = "-";
static const uint8_t NL_Y[] PROGMEM = "pa";
static const uint8_t NL_Z[] PROGMEM = "lu";
static const uint8_t NL_MINUS[] PROGMEM = "";
static const uint8_t NL_SEMICOLON[] PROGMEM = ":";
static const uint8_t NL_QUOTE[] PROGMEM = "";
static const uint8_t NL_COMMA[] PROGMEM = "pe";
static const uint8_t NL_DOT[] PROGMEM = "bo";
static const uint8_t NL_SLASH[] PROGMEM = "li";


// Right shift

static const uint8_t NR_A[] PROGMEM = "vu";
static const uint8_t NR_B[] PROGMEM = "be";
static const uint8_t NR_C[] PROGMEM = "zu";
static const uint8_t NR_D[] PROGMEM = "de";
static const uint8_t NR_E[] PROGMEM = "da";
static const uint8_t NR_F[] PROGMEM = "ge";
static const uint8_t NR_G[] PROGMEM = "ze";
static const uint8_t NR_H[] PROGMEM = "mi";
static const uint8_t NR_I[] PROGMEM = "ru";
static const uint8_t NR_J[] PROGMEM = "o";
static const uint8_t NR_K[] PROGMEM = "no";
static const uint8_t NR_L[] PROGMEM = "lyo";
static const uint8_t NR_M[] PROGMEM = "zo";
static const uint8_t NR_N[] PROGMEM = "nu";
static const uint8_t NR_O[] PROGMEM = "ma";
static const uint8_t NR_P[] PROGMEM = "le";
static const uint8_t NR_Q[] PROGMEM = "";
static const uint8_t NR_R[] PROGMEM = "go";
static const uint8_t NR_S[] PROGMEM = "ji";
static const uint8_t NR_T[] PROGMEM = "za";
static const uint8_t NR_U[] PROGMEM = "ni";
static const uint8_t NR_V[] PROGMEM = "bu";
static const uint8_t NR_W[] PROGMEM = "ga";
static const uint8_t NR_X[] PROGMEM = "bi";
static const uint8_t NR_Y[] PROGMEM = "yo";
static const uint8_t NR_Z[] PROGMEM = "";
static const uint8_t NR_MINUS[] PROGMEM = "";
static const uint8_t NR_SEMICOLON[] PROGMEM = "ltu";
static const uint8_t NR_QUOTE[] PROGMEM = "le";
static const uint8_t NR_COMMA[] PROGMEM = "mu";
static const uint8_t NR_DOT[] PROGMEM = "wa";
static const uint8_t NR_SLASH[] PROGMEM = "lo";



//********* NICOLA sub shift key table ********************




//  Left sub shift

static const uint8_t NLS_A[] PROGMEM = "";
static const uint8_t NLS_B[] PROGMEM = "";
static const uint8_t NLS_C[] PROGMEM = "";
static const uint8_t NLS_D[] PROGMEM = "";
static const uint8_t NLS_E[] PROGMEM = "";
static const uint8_t NLS_F[] PROGMEM = "";
static const uint8_t NLS_G[] PROGMEM = "";
static const uint8_t NLS_H[] PROGMEM = "pa";
static const uint8_t NLS_I[] PROGMEM = "";
static const uint8_t NLS_J[] PROGMEM = "z[";
static const uint8_t NLS_K[] PROGMEM = "z]";
static const uint8_t NLS_L[] PROGMEM = "z-";// "~"
static const uint8_t NLS_M[] PROGMEM = "";
static const uint8_t NLS_N[] PROGMEM = "";
static const uint8_t NLS_O[] PROGMEM = "";
static const uint8_t NLS_P[] PROGMEM = "";
static const uint8_t NLS_Q[] PROGMEM = "";
static const uint8_t NLS_R[] PROGMEM = "";
static const uint8_t NLS_S[] PROGMEM = "";
static const uint8_t NLS_T[] PROGMEM = "";
static const uint8_t NLS_U[] PROGMEM = "";
static const uint8_t NLS_V[] PROGMEM = "";
static const uint8_t NLS_W[] PROGMEM = "";
static const uint8_t NLS_X[] PROGMEM = "";
static const uint8_t NLS_Y[] PROGMEM = "";
static const uint8_t NLS_Z[] PROGMEM = "";
static const uint8_t NLS_MINUS[] PROGMEM = "";
static const uint8_t NLS_SEMICOLON[] PROGMEM = ";";
static const uint8_t NLS_QUOTE[] PROGMEM = ":";
//static const uint8_t SNL_GRAVE[] PROGMEM = "";//�Ȃ�
static const uint8_t NLS_COMMA[] PROGMEM = "z.";
static const uint8_t NLS_DOT[] PROGMEM = "po";
static const uint8_t NLS_SLASH[] PROGMEM = "";


// nicola Right sub shift

static const uint8_t NRS_A[] PROGMEM = "";
static const uint8_t NRS_B[] PROGMEM = "pe";
static const uint8_t NRS_C[] PROGMEM = "";
static const uint8_t NRS_D[] PROGMEM = "[";
static const uint8_t NRS_E[] PROGMEM = "";
static const uint8_t NRS_F[] PROGMEM = "]";
static const uint8_t NRS_G[] PROGMEM = "";
static const uint8_t NRS_H[] PROGMEM = "";
static const uint8_t NRS_I[] PROGMEM = "";
static const uint8_t NRS_J[] PROGMEM = "";
static const uint8_t NRS_K[] PROGMEM = "";
static const uint8_t NRS_L[] PROGMEM = "";
static const uint8_t NRS_M[] PROGMEM = "";
static const uint8_t NRS_N[] PROGMEM = "";
static const uint8_t NRS_O[] PROGMEM = "";
static const uint8_t NRS_P[] PROGMEM = "";
static const uint8_t NRS_Q[] PROGMEM = ".";
static const uint8_t NRS_R[] PROGMEM = "";
static const uint8_t NRS_S[] PROGMEM = "";
static const uint8_t NRS_T[] PROGMEM = "";
static const uint8_t NRS_U[] PROGMEM = "";
static const uint8_t NRS_V[] PROGMEM = "";
static const uint8_t NRS_W[] PROGMEM = "";
static const uint8_t NRS_X[] PROGMEM = "pi";
static const uint8_t NRS_Y[] PROGMEM = "";
static const uint8_t NRS_Z[] PROGMEM = "zl";// "→"
static const uint8_t NRS_MINUS[] PROGMEM = "";
static const uint8_t NRS_SEMICOLON[] PROGMEM = "";
static const uint8_t NRS_QUOTE[] PROGMEM = "";
static const uint8_t NRS_COMMA[] PROGMEM = "";
static const uint8_t NRS_DOT[] PROGMEM = "";
static const uint8_t NRS_SLASH[] PROGMEM = "";


const uint8_t* const nicola_single[] PROGMEM = {
	NI_A, NI_B, NI_C, NI_D, NI_E, NI_F, NI_G, NI_H, NI_I, NI_J, NI_K, NI_L, NI_M,
	NI_N, NI_O, NI_P, NI_Q, NI_R, NI_S, NI_T, NI_U, NI_V, NI_W, NI_X, NI_Y,NI_Z,
	//NI_1, NI_2, NI_3, NI_4, NI_5, NI_6, NI_7, NI_8, NI_9, NI_0,
    NI_MINUS,
	NI_SEMICOLON, NI_QUOTE, NI_COMMA, NI_DOT, NI_SLASH
};
const uint8_t* const Left_shift[] PROGMEM = {
	NL_A, NL_B, NL_C, NL_D, NL_E, NL_F, NL_G, NL_H, NL_I, NL_J, NL_K, NL_L, NL_M,
	NL_N, NL_O, NL_P, NL_Q, NL_R, NL_S, NL_T, NL_U, NL_V, NL_W, NL_X, NL_Y,NL_Z,
	//NL_1, NL_2, NL_3, NL_4, NL_5, NL_6, NL_7, NL_8, NL_9, NL_0,
    NL_MINUS,
	NL_SEMICOLON, NL_QUOTE, NL_COMMA, NL_DOT, NL_SLASH
};
const uint8_t* const Right_shift[] PROGMEM = {
	NR_A, NR_B, NR_C, NR_D, NR_E, NR_F, NR_G, NR_H, NR_I, NR_J, NR_K, NR_L, NR_M,
	NR_N, NR_O, NR_P, NR_Q, NR_R, NR_S, NR_T, NR_U, NR_V, NR_W, NR_X, NR_Y,NR_Z,
    NR_MINUS,
	NR_SEMICOLON, NR_QUOTE, NR_COMMA, NR_DOT, NR_SLASH
};
const uint8_t* const Left_sub[] PROGMEM = {
	NLS_A, NLS_B, NLS_C, NLS_D, NLS_E, NLS_F, NLS_G, NLS_H, NLS_I, NLS_J, NLS_K, NLS_L, NLS_M,
	NLS_N, NLS_O, NLS_P, NLS_Q, NLS_R, NLS_S, NLS_T, NLS_U, NLS_V, NLS_W, NLS_X, NLS_Y,NLS_Z,
    NLS_MINUS,
	NLS_SEMICOLON, NLS_QUOTE, NLS_COMMA, NLS_DOT, NL_SLASH
};
const uint8_t* const Right_sub[] PROGMEM = {
	NRS_A, NRS_B, NRS_C, NRS_D, NRS_E, NRS_F, NRS_G, NRS_H, NRS_I, NRS_J, NRS_K, NRS_L, NRS_M,
	NRS_N, NRS_O, NRS_P, NRS_Q, NRS_R, NRS_S, NRS_T, NRS_U, NRS_V, NRS_W, NRS_X, NRS_Y,NRS_Z,
    NRS_MINUS,
	NRS_SEMICOLON, NRS_QUOTE, NRS_COMMA, NRS_DOT, NRS_SLASH
};

//semi_voiced
/*const uint8_t PA[] PROGMEM = "pa";
const uint8_t PI[] PROGMEM = "pi";
const uint8_t PU[] PROGMEM = "pu";
const uint8_t PE[] PROGMEM = "pe";
const uint8_t PO[] PROGMEM = "po";

const uint8_t* const semi_voiced[] PROGMEM = {PA,PI,PU,PE,PO};
*/



typedef enum {  // イベント
	Initial = 0,
	Fig_Key_Down,
	Thumb_Key_Down,
	Thumb2_Key_Down,
	Key_up,
	Break_key,
	Time_over,
	Key_repeat
} SYS_EVENT;


typedef enum { //状態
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

typedef enum {
    init = 0,
    Qwerty_in,
    prn_in,
    prn_out,
    Cvt_in,
    Enter_in,
    Space_in,
    Sp_Shift,
}KEY_FIELD;


typedef union {
  uint32_t raw;
  struct {
    bool mac_mode : 1;
    bool shared_key : 1;
    bool expand_key : 1;
  };
} user_config_t;

// tap dance 状態管理用
typedef struct {
    bool is_press_action;
    int state;
} tap;

// tap dance 状態の種類
enum {
    SINGLE_TAP = 1,
    SINGLE_HOLD = 2,
    DOUBLE_TAP = 3,
    TAP_AND_HOLD = 4
};

// Tap Dance キーの番号
enum {
    //TAP_DANCE_KEY_GU= 0,
    TAP_DANCE_KEY_RN = 0,
    TAP_DANCE_KEY_LF
};

#endif //KEYMAP_H