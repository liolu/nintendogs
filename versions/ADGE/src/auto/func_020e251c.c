/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1ec];
    s32 unk_1ec;
    u8 unk_1f0[0x1c];
    s32 unk_20c;
} Unk1;

typedef struct {
    u8 unk_00[0x5028];
    s32 unk_5028;
} Obj;

void func_020f1098(M2C_UNK);

extern void *data_02159e70;

void func_020e251c(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (data_02159e70 + 0x5028);
    if (((Obj *) data_02159e70)->unk_5028 == 0) {
        return;
    }
    temp_r0 = temp_r4->unk_1ec;
    if ((temp_r0 == 0) || (temp_r0 == 1) || (temp_r0 == 4)) {
        func_020f1098((s32) ((u8 *) temp_r4 + 0x1D8));
    }
    temp_r0_2 = temp_r4->unk_20c;
    if ((temp_r0_2 != 0) && (temp_r0_2 != 1) && (temp_r0_2 != 4)) {
        return;
    }
    func_020f1098((s32) ((u8 *) temp_r4 + 0x1F8));
}
