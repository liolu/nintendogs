#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

void func_0204a428(s32 arg0) {
    Obj *temp_r4;
    s32 sp0[3];
    s32 var;

    temp_r4 = (Obj *) func_020365e8(arg0);
    if ((s32) temp_r4 != 0) {
        func_020276d8((s32) temp_r4, sp0);
        func_020685f8(arg0 + 0x2A0, sp0, arg0 + 0x26C);
        func_020276c4((void *) (s32) temp_r4, arg0 + 0x3B4);
        func_0203949c(arg0);
        func_020374c0(arg0, 0x302);
    }
    func_02035c58(arg0);
    if (func_02028a40(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203599c(arg0, 0) != 0) {
        return;
    }
    if (func_02035838(arg0, 0) != 0) {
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
    func_02036368(arg0);
    func_0202fd30(arg0);
}
