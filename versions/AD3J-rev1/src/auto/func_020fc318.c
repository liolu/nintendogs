#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_020fc318(Obj *arg0) {
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1c = 0;
    arg0->unk_20 = 0;
}
