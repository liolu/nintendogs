#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u32 unk_18;
    u32 unk_1c;
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    u32 unk_14;
} Obj;

void func_0200c4e4(Obj *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r1;

    data_0214f45c = (s32) arg0;
    if ((s32) arg0 == 0) {
        return;
    }
    temp_r1 = arg0->unk_14;
    if ((temp_r1 != 0) && (temp_r1 < 0x80000000U)) {
        arg0->unk_14 = (u32) (temp_r1 + (s32) arg0);
    }
    temp_r0 = ((Unk1 *) ((s32) data_0214f45c))->unk_18;
    if ((temp_r0 != 0) && (temp_r0 < 0x80000000U)) {
        ((Unk1 *) ((s32) data_0214f45c))->unk_18 = (u32) (temp_r0 + ((s32) data_0214f45c));
    }
    temp_r0_2 = ((Unk1 *) ((s32) data_0214f45c))->unk_1c;
    if ((temp_r0_2 != 0) && (temp_r0_2 < 0x80000000U)) {
        ((Unk1 *) ((s32) data_0214f45c))->unk_1c = (u32) (temp_r0_2 + ((s32) data_0214f45c));
    }
    temp_r0_3 = ((Unk1 *) ((s32) data_0214f45c))->unk_20;
    if (temp_r0_3 == 0) {
        return;
    }
    if (temp_r0_3 < 0x80000000U) {
        ((Unk1 *) ((s32) data_0214f45c))->unk_20 = (u32) (temp_r0_3 + ((s32) data_0214f45c));
    }
}
