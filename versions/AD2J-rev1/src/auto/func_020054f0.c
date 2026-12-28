#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s16 unk_24;
    s16 unk_26;
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
} Obj;

void func_020054f0(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0->unk_20 = 4;
    arg0->unk_24 = (s16) arg1;
    arg0->unk_26 = (s16) arg2;
    arg0->unk_28 = (s16) arg3;
    arg0->unk_2a = (s16) arg4;
    arg0->unk_2c = (s16) arg5;
}
