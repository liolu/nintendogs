#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    u8 unk_06[0x2];
    s32 unk_08;
    u16 unk_0c;
    u16 unk_0e;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
    s16 unk_1a;
    s32 unk_1c;
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    u8 unk_26[0x2];
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} Obj;

void func_020f0ca4(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, s32 arg6, s16 arg7, s16 arg8, s16 arg9,
                   s16 argA) {
    arg0->unk_00    = arg1;
    arg0->unk_04    = (s16) arg2;
    arg0->unk_08    = arg3;
    arg0->unk_0c  = arg4;
    arg0->unk_0e  = arg5;
    arg0->unk_10 = arg6;
    arg0->unk_14 = arg7;
    arg0->unk_16 = arg8;
    arg0->unk_18 = arg9;
    arg0->unk_1a = argA;
    arg0->unk_1c = 0;
    arg0->unk_20 = 0;
    arg0->unk_22 = 0;
    arg0->unk_24 = 0;
    arg0->unk_28 = 0;
    arg0->unk_2c = 0;
    arg0->unk_30 = 0;
    arg0->unk_34 = 0;
    arg0->unk_38 = 0;
}
