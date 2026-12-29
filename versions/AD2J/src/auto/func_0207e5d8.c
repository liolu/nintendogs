#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x8];
    s16 unk_3c;
    u8 unk_3e[0x6];
    s32 unk_44;
} Obj;

void func_0207e5d8(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk_30 = arg1;
    arg0->unk_3c = (s16) arg2;
    arg0->unk_44 = arg3;
}
