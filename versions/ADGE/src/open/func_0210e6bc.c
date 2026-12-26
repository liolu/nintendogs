#include "m2c.h"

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
M2C_UNK func_020d65a0();
M2C_UNK func_020d6688();
M2C_UNK func_020fe334();
s32 func_02106f0c();
M2C_UNK func_021137b8();
M2C_UNK func_ov004_0215ac8c();
extern M2C_UNK data_0214d758;
extern void *data_0215a044;
extern void *data_0215a058;
void func_0210e6bc(void) {
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;

    temp_r2 = (Unk1 *) (((Obj *) data_0215a044)->unk_0c);
    func_0206bb1c(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
    temp_r2_2 = (Unk2 *) (((Obj *) data_0215a044)->unk_10);
    func_0206bab4(temp_r2_2->unk_04, 0, temp_r2_2->unk_00 * 8);
    func_020d6688();
    if (M2C_FIELD(&data_0214d758, M2C_UNK(**)(M2C_UNK *), 0x14) != NULL) {
        M2C_FIELD(&data_0214d758, M2C_UNK(**)(M2C_UNK *), 0x14)(&data_0214d758);
    }
    if (func_02106f0c() != 0) {
        func_ov004_0215ac8c();
    }
    func_020a63dc();
    func_020fe334();
    func_0207cb18();
    func_020422d8();
    if (((Unk3 *) data_0215a058)->unk_04 & 1) {
        func_021137b8();
    }
    func_020d65a0();
}
