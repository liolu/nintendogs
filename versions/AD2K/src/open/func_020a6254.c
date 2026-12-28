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
M2C_UNK func_0203d6c8();
M2C_UNK func_02066ed0(s32, M2C_UNK, s32);
M2C_UNK func_02066f38(s32, M2C_UNK, s32);
M2C_UNK func_020780e0();
M2C_UNK func_020bd89c();
M2C_UNK func_020fdb3c();
M2C_UNK func_020fdc24();
M2C_UNK func_020ed6d8();
s32 func_020f62e4();
M2C_UNK func_020ab350();
M2C_UNK func_ov004_0215faec();
void func_020a6254(void) {
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;

    temp_r2 = (Unk1 *) (((Obj *) data_0215ca34)->unk_0c);
    func_02066f38(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
    temp_r2_2 = (Unk2 *) (((Obj *) data_0215ca34)->unk_10);
    func_02066ed0(temp_r2_2->unk_04, 0, temp_r2_2->unk_00 * 8);
    func_020fdc24();
    if (M2C_FIELD(&data_0215afa4, M2C_UNK(**)(M2C_UNK *), 0x14) != NULL) {
        M2C_FIELD(&data_0215afa4, M2C_UNK(**)(M2C_UNK *), 0x14)(&data_0215afa4);
    }
    if (func_020f62e4() != 0) {
        func_ov004_0215faec();
    }
    func_020bd89c();
    func_020ed6d8();
    func_020780e0();
    func_0203d6c8();
    if (((Unk3 *) data_0215ca48)->unk_04 & 1) {
        func_020ab350();
    }
    func_020fdb3c();
}
