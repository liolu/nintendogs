/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x10];
    u16 unk_fc;
} Obj;

s32 func_0202b2f4(Obj *arg0) {
    s16 temp_r2;

    temp_r2 = arg0->unk_ea;
    if (((s32) temp_r2 >= 0x48F) && ((s32) temp_r2 <= 0x4A3)) {
        return 0;
    }
    if (((s32) temp_r2 >= 0x4B9) && ((s32) temp_r2 <= 0x4BC)) {
        return 0;
    }
    if (((s32) temp_r2 >= 0x4BD) && ((s32) temp_r2 <= 0x4C2)) {
        return 0;
    }
    if (((s32) temp_r2 >= 0x4C4) && ((s32) temp_r2 <= 0x4C6)) {
        return 0;
    }
    if ((temp_r2 == 0x48C) && ((u32) arg0->unk_fc < 0x78U)) {
        return 0;
    }
    return 1;
}
