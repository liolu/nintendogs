#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
    u8 unk_44[0x4];
    s32 unk_48;
    u8 unk_4c[0x10];
    s32 unk_5c;
} Obj;

s32 func_0209fe30(Obj *arg0) {
    return arg0->unk_5c - (arg0->unk_40 * arg0->unk_48);
}
