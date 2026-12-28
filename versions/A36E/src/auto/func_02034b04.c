#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x2];
    s16 unk_ee;
    u8 unk_f0[0xc];
    u16 unk_fc;
} Obj;

s32 func_02034b04(Obj *arg0) {
    if (((u32) (u16) (s16) (arg0->unk_ee + 0xFFFFFBD4) <= 1U) && ((u32) (u16) (s16) (arg0->unk_ea + 0xFFFFFBD4) > 1U) &&
        (arg0->unk_fc == 1)) {
        return 1;
    }
    return 0;
}
