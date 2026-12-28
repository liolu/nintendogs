#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

s32 func_02051764(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_ea;
    if (((s32) temp_r1 >= 0x2A1) && ((s32) temp_r1 <= 0x2B8)) {
        return 1;
    }
    return 0;
}
