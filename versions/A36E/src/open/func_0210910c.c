#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x17e];
    M2C_UNK *unk_214;
} Obj;
void func_0210910c(Obj *arg0, s32 arg1) {
    s16 temp_r2;
    Unk1 *temp_r0;

    temp_r2 = arg0->unk_94 - 0x38;
    temp_r0 = (Unk1 *) (arg0->unk_214);
    if ((u16) temp_r2 <= 1) {
        temp_r0->unk_08 -= arg1 / 20;
    } else {
        temp_r0->unk_08 -= arg1 / 30;
    }
    if (temp_r0->unk_08 < 0) {
        temp_r0->unk_08 = 0;
    }
}
