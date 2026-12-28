#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    s32 unk_b4;
} Obj;

void func_020da86c(s32 arg0) {
    if (((Obj *) data_0215b8b4)->unk_b0 != 0) {
        return;
    }
    if (arg0 < 0) {
        return;
    }
    if (arg0 < 0x2B) {
        ((Obj *) data_0215b8b4)->unk_b4 = arg0;
    }
}
