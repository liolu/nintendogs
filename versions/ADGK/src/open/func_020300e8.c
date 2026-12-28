#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x62];
    s16 unk_14e;
    u8 unk_150[0x2];
    s16 unk_152;
    u8 unk_154[0xe];
    s16 unk_162;
} Obj;
s32 func_020300e8(Obj *arg0) {
    s16 temp;
    s16 var_r3;
    s16 var_r2;
    s32 var_r1;
    s32 var_r0;

    temp = arg0->unk_ea;
    if (temp != 0x3D9) {
        goto ret0;
    }
    var_r3 = arg0->unk_152;
    var_r2 = arg0->unk_162;
    var_r1 = 0;
    if (var_r2 == var_r3) {
        if (arg0->unk_14e == 0x12) {
            var_r1 = 1;
        }
    }
    if (var_r1 != 0) {
        goto ret1;
    }
    var_r1 = 0;
    if (var_r2 == var_r3) {
        if (arg0->unk_14e == 0x21) {
            var_r1 = 1;
        }
    }
    if (var_r1 != 0) {
        goto ret1;
    }
    var_r0 = 0;
    if (var_r2 == var_r3) {
        if (arg0->unk_14e == 0x2E) {
            var_r0 = 1;
        }
    }
    if (var_r0 == 0) {
        goto ret0;
    }
ret1:
    return 1;
ret0:
    return 0;
}
