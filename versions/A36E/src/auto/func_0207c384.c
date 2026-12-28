#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x6];
    u16 unk_0a;
} Obj;

s32 func_0207c384(Obj *arg0) {
    return arg0->unk_00 + (arg0->unk_0a * 0x10);
}
