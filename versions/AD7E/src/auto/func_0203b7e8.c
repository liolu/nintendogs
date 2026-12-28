#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x240];
    s32 unk_240;
    s32 unk_244;
    u8 unk_248[0x4];
    s32 unk_24c;
    s32 unk_250;
    s32 unk_254;
    s32 unk_258;
} Obj;

void func_0203b7e8(Obj *arg0) {
    arg0->unk_250 = (s32) arg0->unk_240;
    arg0->unk_254 = (s32) arg0->unk_244;
    arg0->unk_258 = (s32) arg0->unk_24c;
}
