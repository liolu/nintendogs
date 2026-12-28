#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x240];
    s32 unk_240;
    s32 unk_244;
    u8 unk_248[0x4];
    s32 unk_24c;
} Obj;

void func_02025e74(Obj *arg0) {
    arg0->unk_240 = 0x3A0;
    arg0->unk_244 = 0x200;
    arg0->unk_24c = 0x99C;
}
