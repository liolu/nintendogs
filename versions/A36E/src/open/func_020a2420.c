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
M2C_UNK func_020421d8();
M2C_UNK func_0206b108(s32, M2C_UNK, s32);
M2C_UNK func_0206b170(s32, M2C_UNK, s32);
M2C_UNK func_0207c2b4();
M2C_UNK func_02103a44();
M2C_UNK func_020d9fe0();
M2C_UNK func_020da0c8();
M2C_UNK func_020c9f6c();
s32 func_020d2a90();
M2C_UNK func_020a7424();
M2C_UNK func_ov004_02158bcc();
void func_020a2420(void) {
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;

    temp_r2 = (Unk1 *) (((Obj *) data_021538b8)->unk_0c);
    func_0206b170(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
    temp_r2_2 = (Unk2 *) (((Obj *) data_021538b8)->unk_10);
    func_0206b108(temp_r2_2->unk_04, 0, temp_r2_2->unk_00 * 8);
    func_020da0c8();
    if (M2C_FIELD(&data_0214b5d8, M2C_UNK(**)(M2C_UNK *), 0x14) != NULL) {
        M2C_FIELD(&data_0214b5d8, M2C_UNK(**)(M2C_UNK *), 0x14)(&data_0214b5d8);
    }
    if (func_020d2a90() != 0) {
        func_ov004_02158bcc();
    }
    func_02103a44();
    func_020c9f6c();
    func_0207c2b4();
    func_020421d8();
    if (((Unk3 *) data_021538cc)->unk_04 & 1) {
        func_020a7424();
    }
    func_020d9fe0();
}
