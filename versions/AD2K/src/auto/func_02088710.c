#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
    s16 unk_1a;
    s16 unk_1c;
} Obj;

void func_02088710(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    arg0->unk_10 = (s16) arg1;
    arg0->unk_14 = (s16) arg3;
    arg0->unk_16 = (s16) arg4;
    arg0->unk_12 = (s16) arg2;
    arg0->unk_18 = (s16) arg5;
    arg0->unk_1a = (s16) arg6;
    arg0->unk_1c = (s16) arg7;
}
