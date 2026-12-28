#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Obj;
s32 func_020ef0f8(Obj *arg0) {
    u32 sp[129];
    s32 temp_r1;
    Unk1 *temp_r2;
    u16 temp_r0;
    s32 temp_r9;
    s32 temp_r8;
    Unk2 *temp_r7;
    s32 temp_r6;
    s32 temp_r5;
    s32 temp_r4;

    temp_r2 = (Unk1 *) (arg0->unk_08);
    temp_r0 = 0;
    temp_r8 = temp_r2->unk_06;
    temp_r7 = (Unk2 *) ((void *) ((s8 *) (u8 *) temp_r2 + 0x8));
    temp_r1 = temp_r0;
    temp_r4 = 1;
    for (; temp_r1 < temp_r8; temp_r1++, temp_r7 = (void *) ((s8 *) (u8 *) temp_r7 + 8)) {
        temp_r5 = temp_r4;
        temp_r6 = temp_r7->unk_04;
        for (temp_r9 = 0; temp_r9 < temp_r0; temp_r9++) {
            if (temp_r6 == sp[temp_r9]) {
                temp_r5 = 0;
                break;
            }
        }
        if (temp_r5 != 0) {
            sp[temp_r0] = temp_r6;
            temp_r0     = temp_r0 + 1;
        }
    }
    return temp_r0;
}
