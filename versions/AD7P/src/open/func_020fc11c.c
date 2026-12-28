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
    u8 unk_1f4[0x20];
    s32 unk_214;
} Obj;
s32 func_02003928(s32 *, M2C_UNK);
void func_020fbe9c(s32);
void func_020fbf00(s32);
M2C_UNK func_020be028();                    /* extern */
extern M2C_UNK func_020fbff8;
void func_020fc11c(Obj *arg0, s32 arg1) {
    s32 temp_r1;

    func_020be028((s32) arg0, 0x72);
    M2C_FIELD((s32) arg0, void (**)(s32), 0x1F4) = func_020fbf00;
    M2C_FIELD((s32) arg0, void (**)(s32), 0x1F8) = func_020fbe9c;
    arg0->unk_1f0                                = &func_020fbff8;
    arg0->unk_214                                = func_02003928((s32 *) arg1, 4);
    temp_r1                                      = arg0->unk_214;
    if (temp_r1 != 0) {
        *(M2C_UNK *) temp_r1 = 0;
    }
    arg0->unk_ac  = 0x4B0;
    arg0->unk_f8  = data_02133b4c[0];
    arg0->unk_120 = data_02133b4c[0];
    arg0->unk_128 = data_02133b4c[0];
    arg0->unk_12c = 1;
}
