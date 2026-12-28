#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x5e];
    s16 unk_ea;
    u8 unk_ec[0x2];
    s16 unk_ee;
} Obj;
s32 func_02035424(Obj *arg0) {
    s16 temp;
    s32 var_r1;
    s32 var_r0;

    if (arg0->unk_8b != 4) {
        return 0;
    }
    temp = arg0->unk_ea;
    if (((s32) temp >= 1) && ((s32) temp <= 0xC)) {
        var_r1 = 1;
    } else {
        var_r1 = (temp == 0x262);
    }
    if (var_r1 != 0) {
        return 1;
    }
    if (((s32) temp >= 0x318) && ((s32) temp <= 0x33B)) {
        var_r0 = arg0->unk_ee;
        if (((s32) var_r0 >= 1) && ((s32) var_r0 <= 0xC)) {
            var_r0 = 1;
        } else {
            var_r0 = (var_r0 == 0x262);
        }
        if (var_r0 != 0) {
            return 1;
        }
    }
    return 0;
}
