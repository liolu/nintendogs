#include "m2c.h"

typedef struct {
    u8 unk_00[0xe];
    u8 unk_0e;
    u8 unk_0f;
    u8 unk_10;
    u8 unk_11;
    u8 unk_12;
    u8 unk_13;
} Obj;
extern s32 func_02007290(s32);
extern s32 func_0200725c(s32);
#pragma opt_strength_reduction off
s32 func_020c7f7c(Obj *arg0) {
    u32 date[4];
    u32 time[3];
    s32 flag;
    s16 i;

    flag = 0;
    for (i = 0; i < 6; i++) {
        if (M2C_FIELD((s8 *) (u8 *) arg0 + i, u8 *, 8) != 0) {
            flag = 1;
            break;
        }
    }
    if (flag != 0) {
        date[0] = arg0->unk_13;
        date[1] = arg0->unk_12;
        date[2] = arg0->unk_11;
        date[3] = 0;
        time[0] = arg0->unk_10;
        time[1] = arg0->unk_0f;
        time[2] = arg0->unk_0e;
        if (func_02007290((s32) date) != 0 && func_0200725c((s32) time) != 0) {
            flag = 1;
        } else {
            flag = 0;
        }
    }
    return flag;
}
