/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02029180 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x4];
    s16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
} Obj;

void func_02028ea8(u8 *param_1, u16 param_2, u8 param_3) {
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
        if (h >= 0x478 && h <= 0x47e) {
            flag = 0;
        } else if (h >= 0x4c7 && h <= 0x4ca) {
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
        param_1[168]               = (u8) zero;
        ((Obj *) param_1)->unk_112 = zero;
        ((Obj *) param_1)->unk_f0  = param_2;
        param_1[165]               = param_3;
    }
}
