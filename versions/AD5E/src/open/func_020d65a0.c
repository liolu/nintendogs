#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk3;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
} Unk2;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
    void *unk_10;
} Obj;
M2C_UNK func_020422d8();
M2C_UNK func_0206bab4(s32, M2C_UNK, s32);
M2C_UNK func_0206bb1c(s32, M2C_UNK, s32);
M2C_UNK func_0207cb18();
M2C_UNK func_020a63dc();
M2C_UNK func_021071a0();
M2C_UNK func_02107288();
M2C_UNK func_020f6e18();
s32 func_020ff9f0();
M2C_UNK func_020db69c();
M2C_UNK func_ov004_0215acac();
void func_020d65a0(void) {
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;

    temp_r2 = (Unk1 *) (((Obj *) data_02159e94)->unk_0c);
    func_0206bb1c(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
    temp_r2_2 = (Unk2 *) (((Obj *) data_02159e94)->unk_10);
    func_0206bab4(temp_r2_2->unk_04, 0, temp_r2_2->unk_00 * 8);
    func_02107288();
    if (M2C_FIELD(&data_0214d778, M2C_UNK(**)(M2C_UNK *), 0x14) != NULL) {
        M2C_FIELD(&data_0214d778, M2C_UNK(**)(M2C_UNK *), 0x14)(&data_0214d778);
    }
    if (func_020ff9f0() != 0) {
        func_ov004_0215acac();
    }
    func_020a63dc();
    func_020f6e18();
    func_0207cb18();
    func_020422d8();
    if (((Unk3 *) data_02159ea8)->unk_04 & 1) {
        func_020db69c();
    }
    func_021071a0();
}
