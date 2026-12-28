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
M2C_UNK func_02091738();
M2C_UNK func_020d95ac();
M2C_UNK func_020d9694();
M2C_UNK func_02101fa4();
s32 func_0210abb0();
M2C_UNK func_020c7388();
M2C_UNK func_ov004_0215ca4c();
void func_020c228c(void) {
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;

    temp_r2 = (Unk1 *) (((Obj *) data_0215b874)->unk_0c);
    func_0206bed8(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
    temp_r2_2 = (Unk2 *) (((Obj *) data_0215b874)->unk_10);
    func_0206be70(temp_r2_2->unk_04, 0, temp_r2_2->unk_00 * 8);
    func_020d9694();
    if (M2C_FIELD(&data_0214f85c, M2C_UNK(**)(M2C_UNK *), 0x14) != NULL) {
        M2C_FIELD(&data_0214f85c, M2C_UNK(**)(M2C_UNK *), 0x14)(&data_0214f85c);
    }
    if (func_0210abb0() != 0) {
        func_ov004_0215ca4c();
    }
    func_02091738();
    func_02101fa4();
    func_0207d080();
    func_02042668();
    if (((Unk3 *) data_0215b888)->unk_04 & 1) {
        func_020c7388();
    }
    func_020d95ac();
}
