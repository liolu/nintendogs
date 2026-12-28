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
M2C_UNK func_02042668();
M2C_UNK func_0206be70(s32, M2C_UNK, s32);
M2C_UNK func_0206bed8(s32, M2C_UNK, s32);
M2C_UNK func_0207d080();
M2C_UNK func_020bcae0();
M2C_UNK func_020fcdc8();
M2C_UNK func_020fceb0();
M2C_UNK func_020ec91c();
s32 func_020f5528();
M2C_UNK func_020aa57c();
M2C_UNK func_ov004_0215cb0c();
void func_020a5480(void) {
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;

    temp_r2 = (Unk1 *) (((Obj *) data_02159b0c)->unk_0c);
    func_0206bed8(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
    temp_r2_2 = (Unk2 *) (((Obj *) data_02159b0c)->unk_10);
    func_0206be70(temp_r2_2->unk_04, 0, temp_r2_2->unk_00 * 8);
    func_020fceb0();
    if (M2C_FIELD(&data_0214f95c, M2C_UNK(**)(M2C_UNK *), 0x14) != NULL) {
        M2C_FIELD(&data_0214f95c, M2C_UNK(**)(M2C_UNK *), 0x14)(&data_0214f95c);
    }
    if (func_020f5528() != 0) {
        func_ov004_0215cb0c();
    }
    func_020bcae0();
    func_020ec91c();
    func_0207d080();
    func_02042668();
    if (((Unk3 *) data_02159b20)->unk_04 & 1) {
        func_020aa57c();
    }
    func_020fcdc8();
}
