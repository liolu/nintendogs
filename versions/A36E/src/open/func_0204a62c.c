#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

void func_0204a62c(s32 arg0) {
    Obj *temp_r4;
    s32 sp0[3];
    s32 var;

    temp_r4 = (Obj *) func_02036178(arg0);
    if ((s32) temp_r4 != 0) {
        func_02027658((s32) temp_r4, sp0);
        func_02067890(arg0 + 0x2A0, sp0, arg0 + 0x26C);
        func_02027644((void *) (s32) temp_r4, arg0 + 0x3B4);
        func_0203900c(arg0);
        func_02037050(arg0, 0x302);
    }
    func_020357e8(arg0);
    if (func_02028714(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203552c(arg0, 0) != 0) {
        return;
    }
    if (func_020353c8(arg0, 0) != 0) {
        return;
    }
    if ((s32) temp_r4 != 0) {
        if ((temp_r4->unk_ea >= 0x289) && (temp_r4->unk_ea <= 0x28A)) {
            var = 1;
        } else {
            var = 0;
        }
        if (var != 0) {
            return;
        }
    }
    func_02035ef8(arg0);
    func_0202f8c0(arg0);
}
