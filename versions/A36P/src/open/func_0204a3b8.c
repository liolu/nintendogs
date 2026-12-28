#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

void func_0204a3b8(s32 arg0) {
    Obj *temp_r4;
    s32 sp0[3];
    s32 var;

    temp_r4 = (Obj *) func_02036578(arg0);
    if ((s32) temp_r4 != 0) {
        func_02027668((s32) temp_r4, sp0);
        func_02067e34(arg0 + 0x2A0, sp0, arg0 + 0x26C);
        func_02027654((void *) (s32) temp_r4, arg0 + 0x3B4);
        func_0203942c(arg0);
        func_02037450(arg0, 0x302);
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
        if ((temp_r4->unk_ea >= 0x28F) && (temp_r4->unk_ea <= 0x290)) {
            var = 1;
        } else {
            var = 0;
        }
        if (var != 0) {
            return;
        }
    }
    func_020362f8(arg0);
    func_0202fcc0(arg0);
}
