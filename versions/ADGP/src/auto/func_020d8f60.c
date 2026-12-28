/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    u8 unk_30[0x7c];
    s32 unk_ac;
    u8 unk_b0[0x48];
    s32 unk_f8;
    u8 unk_fc[0x24];
    s32 unk_120;
    s32 unk_124;
    s32 unk_128;
    s32 unk_12c;
    u8 unk_130[0xc0];
    M2C_UNK *unk_1f0;
    u8 unk_1f4[0x20];
    s32 unk_214;
} Obj;

s32 func_020038b8(s32 *, M2C_UNK);
void func_020d8bc0(M2C_UNK);
void func_020d8cd4(s32);

M2C_UNK func_020bdd88();                    /* extern */
extern M2C_UNK func_020d8f3c;

void func_020d8f60(Obj *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    func_020bdd88((s32) arg0, (s16) arg2);
    M2C_FIELD((s32) arg0, void (**)(s32), 0x1F4) = func_020d8cd4;
    M2C_FIELD((s32) arg0, void (**)(s32), 0x1F8) = func_020d8bc0;
    arg0->unk_1f0                                = &func_020d8f3c;
    arg0->unk_214                                = func_020038b8((s32 *) arg1, 4);
    temp_r1                                      = arg0->unk_214;
    if (temp_r1 != 0) {
        *(M2C_UNK *) temp_r1 = 0;
    }
    arg0->unk_24  = 0x800;
    arg0->unk_28  = 0x800;
    arg0->unk_2c  = 0x800;
    arg0->unk_124 = 0x28F;
    arg0->unk_ac  = 0x4B0;
    arg0->unk_f8  = 0x5EC;
    arg0->unk_120 = 0x5EC;
    arg0->unk_128 = 0x5EC;
    arg0->unk_12c = 1;
}
