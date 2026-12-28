#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    u32 unk_14;
} Obj;
s32 func_02073f04(s32, s32);
s32 func_02073e60(s32);
s32 func_02006bac(s32 arg0) {
    Obj *r4;
    r4 = (Obj *) (func_02073f04(arg0, 0x43484152) + 8);
    if ((r4->unk_14 & 0xf000000) == 0) {
        func_02073e60((s32) r4);
    }
    return (s32) r4;
}
