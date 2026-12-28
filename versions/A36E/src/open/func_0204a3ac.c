#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
void func_0204a3ac(Obj *arg0) {
    s32 temp_r0;
    Unk1 *temp_r4;
    s16 temp_r1;
    s32 var;

    temp_r4 = (Unk1 *) ((s32) func_02036178((s32) arg0));
    if ((s32) temp_r4 != 0) {
        func_02039028((s32) arg0);
        func_02027644((void *) (s32) temp_r4, (s32) arg0 + 0x278);
        func_02037050((s32) arg0, 0x302);
    }
    temp_r1 = arg0->unk_152;
    if (temp_r1 == 0x167) {
        temp_r0 = func_02028114((s32) arg0);
        func_0202507c((s32) arg0, 9, 0x11, (s32) (((s64) temp_r0 * -630 + 0x800) >> 12));
        if (func_0203527c((s32) arg0) != 0) {
            func_0203e4ac((void *) (s32) arg0, 0, 0x111);
            func_0203e4ac((void *) (s32) arg0, 3, func_02034d64((s32) arg0));
            func_02026b9c((s32) arg0);
        }
    }
    func_020357e8((s32) arg0);
    if (func_02028714((s32) arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203552c((s32) arg0, 0) != 0) {
        return;
    }
    if (func_020353c8((s32) arg0, 0) != 0) {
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
    func_02035ef8((s32) arg0);
    func_0202f8c0((s32) arg0);
}
