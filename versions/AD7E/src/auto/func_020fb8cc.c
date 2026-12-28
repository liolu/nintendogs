/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x8];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    u8 unk_30[0x7c];
    s32 unk_ac;
    u8 unk_b0[0x140];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x4];
    M2C_UNK *unk_200;
    u8 unk_204[0x10];
    void *unk_214;
} Obj;

void *func_02003928(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_02092c80(void *, M2C_UNK);             /* extern */
extern M2C_UNK func_020fa82c;
extern M2C_UNK func_020fa868;
extern M2C_UNK func_020fb768;
extern M2C_UNK func_020fb858;

void func_020fb8cc(Obj *arg0, M2C_UNK arg1) {
    Unk1 *temp_r2;

    func_02092c80(arg0, 0x45);
    arg0->unk_1f4   = &func_020fb768;
    arg0->unk_1f8   = &func_020fa868;
    arg0->unk_1f0   = &func_020fb858;
    arg0->unk_200   = &func_020fa82c;
    arg0->unk_214   = func_02003928(arg1, 0x20);
    arg0->unk_24    = 0x6000;
    arg0->unk_28    = 0x6000;
    arg0->unk_2c    = 0x6000;
    temp_r2         = (Unk1 *) (arg0->unk_214);
    temp_r2->unk_04 = 0;
    temp_r2->unk_14 = 0;
    temp_r2->unk_18 = 1;
    temp_r2->unk_08 = 0;
    temp_r2->unk_1c = 0;
    arg0->unk_ac    = 0x3E8;
}
