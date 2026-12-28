#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xac];
    s32 unk_ac;
    u8 unk_b0[0x48];
    s32 unk_f8;
    u8 unk_fc[0x24];
    s32 unk_120;
    u8 unk_124[0x4];
    s32 unk_128;
    s32 unk_12c;
    u8 unk_130[0xc0];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x18];
    s32 unk_214;
} Obj;
s32 func_020038a8(s32 *, M2C_UNK);
M2C_UNK func_020a7924();                    /* extern */
extern M2C_UNK func_02106334;
extern M2C_UNK func_021062d0;
extern M2C_UNK func_0210642c;
void func_021064c0(Obj *arg0, s32 arg1) {
    s32 temp_r1;

    func_020a7924((s32) arg0, 0x73);
    arg0->unk_1f4 = &func_02106334;
    arg0->unk_1f8 = &func_021062d0;
    arg0->unk_1f0 = &func_0210642c;
    arg0->unk_214 = func_020038a8((s32 *) arg1, 4);
    temp_r1       = arg0->unk_214;
    if (temp_r1 != 0) {
        *(M2C_UNK *) temp_r1 = 0;
    }
    arg0->unk_ac  = 0x4B0;
    arg0->unk_f8  = data_02131ad0[1];
    arg0->unk_120 = data_02131ad0[1];
    arg0->unk_128 = data_02131ad0[1];
    arg0->unk_12c = 1;
}
