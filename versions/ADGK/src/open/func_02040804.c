#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02040804(Obj *arg0) {
    Unk1 *temp_r4;
    s16 temp_r1;
    s32 temp_r0;

    temp_r4 = (Unk1 *) ((s32) func_02031648((s32) arg0));
    if ((s32) temp_r4 != 0) {
        func_02034518((s32) arg0);
        func_02022724((void *) (s32) temp_r4, (s32) arg0 + 0x278);
        func_02032520((s32) arg0, 0x302);
    }
    temp_r1 = arg0->unk_152;
    switch (temp_r1) {
        case 0x167:
            temp_r0 = func_020231f4((s32) arg0);
            func_0202015c((s32) arg0, 9, 0x11, (s32) (((s64) temp_r0 * -630 + 0x800) >> 12));
            if (func_0203074c((s32) arg0) != 0) {
                func_0203999c((void *) (s32) arg0, 0, 0x17E);
                func_02021c7c((s32) arg0);
            }
            break;
        case 0x17E:
            if (func_0203074c((s32) arg0) != 0) {
                func_0203999c((void *) (s32) arg0, 0, 0x17F);
                func_02021cf4((s32) arg0);
            }
            break;
    }
    func_02030cb8((s32) arg0);
    if (func_02023aa0((s32) arg0, 0, 1) != 0) {
        return;
    }
    if (func_020309fc((s32) arg0, 0) != 0) {
        return;
    }
    if (func_02030898((s32) arg0, 0) != 0) {
        return;
    }
    if ((s32) temp_r4 != 0 && temp_r4->unk_ea == 0x2FD) {
        return;
    }
    func_020313c8((s32) arg0);
    func_0202ad90((s32) arg0);
}
