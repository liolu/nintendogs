#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s16 unk_34;
    s16 unk_36;
    s16 unk_38;
    s16 unk_3a;
    s16 unk_3c;
} Obj;

void func_020054a0(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0->unk_30 = 5;
    arg0->unk_34 = (s16) arg1;
    arg0->unk_36 = (s16) arg2;
    arg0->unk_38 = (s16) arg3;
    arg0->unk_3a = (s16) arg4;
    arg0->unk_3c = (s16) arg5;
}
