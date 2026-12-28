#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020457a4(Obj *arg0) {
    Unk1 *temp_r4;
    s16 temp_r1;
    s32 temp_r0;

    temp_r4 = (Unk1 *) ((s32) func_020365e8((s32) arg0));
    if ((s32) temp_r4 != 0) {
        func_020394b8((s32) arg0);
        func_020276c4((void *) (s32) temp_r4, (s32) arg0 + 0x278);
        func_020374c0((s32) arg0, 0x302);
    }
    temp_r1 = arg0->unk_152;
    switch (temp_r1) {
        case 0x167:
            temp_r0 = func_02028194((s32) arg0);
            func_020250fc((s32) arg0, 9, 0x11, (s32) (((s64) temp_r0 * -630 + 0x800) >> 12));
            if (func_020356ec((s32) arg0) != 0) {
                func_0203e93c((void *) (s32) arg0, 0, 0x17E);
                func_02026c1c((s32) arg0);
            }
            break;
        case 0x17E:
            if (func_020356ec((s32) arg0) != 0) {
                func_0203e93c((void *) (s32) arg0, 0, 0x17F);
                func_02026c94((s32) arg0);
            }
            break;
    }
    func_02035c58((s32) arg0);
    if (func_02028a40((s32) arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203599c((s32) arg0, 0) != 0) {
        return;
    }
    if (func_02035838((s32) arg0, 0) != 0) {
        return;
    }
    if ((s32) temp_r4 != 0 && temp_r4->unk_ea == 0x2FD) {
        return;
    }
    func_02036368((s32) arg0);
    func_0202fd30((s32) arg0);
}
