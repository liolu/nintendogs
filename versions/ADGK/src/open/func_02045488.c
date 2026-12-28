#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

void func_02045488(s32 arg0) {
    Obj *temp_r4;
    s32 sp0[3];
    s32 var;

    temp_r4 = (Obj *) func_02031648(arg0);
    if ((s32) temp_r4 != 0) {
        func_02022738((s32) temp_r4, sp0);
        func_02063658(arg0 + 0x2A0, sp0, arg0 + 0x26C);
        func_02022724((void *) (s32) temp_r4, arg0 + 0x3B4);
        func_020344fc(arg0);
        func_02032520(arg0, 0x302);
    }
    func_02030cb8(arg0);
    if (func_02023aa0(arg0, 0, 1) != 0) {
        return;
    }
    if (func_020309fc(arg0, 0) != 0) {
        return;
    }
    if (func_02030898(arg0, 0) != 0) {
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
    func_020313c8(arg0);
    func_0202ad90(arg0);
}
