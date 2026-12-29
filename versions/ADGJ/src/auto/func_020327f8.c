/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02032ab4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xe8];
    s16 unk_ea;
    u8 unk_ec[0x6];
    s16 unk_f0;
    u8 unk_f2[0x2e];
    u16 unk_112;
} Obj;

void func_020327f8(u8 *param_1, u16 param_2, u8 param_3) {
    s16 sVar1;
    s32 h;
    s32 flag;
    u16 zero;
    sVar1 = ((Obj *) param_1)->unk_f0;
    if (sVar1 >= 4 && sVar1 <= 8) {
        flag = 1;
    } else if (sVar1 == 87) {
        flag = 1;
    } else {
        h = ((Obj *) param_1)->unk_ea;
        if (h >= 15 && h <= 75) {
            flag = 1;
        } else if (h >= 281 && h <= 316) {
            flag = 1;
        } else {
            flag = 0;
        }
    }
    if (flag) {
        flag = 0;
    } else {
        h = ((Obj *) param_1)->unk_ea;
        if (h >= 0x477 && h <= 0x47d) {
            flag = 0;
        } else if (h >= 0x4c6 && h <= 0x4c9) {
            flag = 0;
        } else if (sVar1 == 83) {
            flag = 0;
        } else if (sVar1 == 84) {
            flag = 0;
        } else {
            flag = 1;
        }
    }
    if (flag) {
        zero                       = 0;
        param_1[0xbe]              = (u8) zero;
        ((Obj *) param_1)->unk_112 = zero;
        ((Obj *) param_1)->unk_f0  = param_2;
        param_1[0xc4]              = param_3;
    }
}
