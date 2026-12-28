#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x2];
    s16 unk_ee;
} Obj;
void func_0204aeb0(s32 arg0) {
    Obj *temp_r4;
    s16 v;
    s16 w;
    s32 var;

    temp_r4 = (Obj *) func_02036578(arg0);
    func_0202508c(arg0, 0x10, 0x26, (s32) (((s64) func_02028124(arg0) * 0x117 + 0x800) >> 12));
    if ((s32) temp_r4 != 0) {
        func_02039448(arg0);
        func_02027654((s32) temp_r4, arg0 + 0x278);
        func_02037450(arg0, 0x300);
    }
    func_02035be8(arg0);
    if (func_020289d0(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203592c(arg0, 0) != 0) {
        return;
    }
    if (func_020357c8(arg0, 0) != 0) {
        return;
    }
    if ((s32) temp_r4 != 0) {
        v   = temp_r4->unk_ea;
        var = ((v >= 0x282) && (v <= 0x284));
        if (var != 0) {
            var = 1;
            goto test;
        }
        var = ((v >= 0x259) && (v <= 0x25F));
        if (var != 0) {
            w   = temp_r4->unk_ee;
            var = ((w >= 0x282) && (w <= 0x284));
            if (var != 0) {
                var = 1;
                goto test;
            }
        }
        var = 0;
    test:
        if (var != 0) {
            return;
        }
    }
    func_020362f8(arg0);
    func_0202fcc0(arg0);
}
