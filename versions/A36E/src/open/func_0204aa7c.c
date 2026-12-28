#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x2];
    s16 unk_ee;
} Obj;
void func_0204aa7c(s32 arg0) {
    Obj *temp_r4;
    s16 v;
    s16 w;
    s32 var;

    temp_r4 = (Obj *) func_02036178(arg0);
    func_0202507c(arg0, 0x10, 0x26, (s32) (((s64) func_02028114(arg0) * 0x117 + 0x800) >> 12));
    if ((s32) temp_r4 != 0) {
        func_02039028(arg0);
        func_02027644((s32) temp_r4, arg0 + 0x278);
        func_02037050(arg0, 0x300);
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
    func_02035ef8(arg0);
    func_0202f8c0(arg0);
}
