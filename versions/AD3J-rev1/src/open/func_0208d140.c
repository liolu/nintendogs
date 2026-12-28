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
M2C_UNK func_02041fa4();
M2C_UNK func_0206ceac(s32, M2C_UNK, s32);
M2C_UNK func_0206cf14(s32, M2C_UNK, s32);
M2C_UNK func_0207d160();
M2C_UNK func_02106754();
M2C_UNK func_020a3f8c();
M2C_UNK func_020a4074();
M2C_UNK func_020da324();
s32 func_020e2e38();
M2C_UNK func_02092048();
M2C_UNK func_ov003_0215880c();
void func_0208d140(void) {
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;

    temp_r2 = (Unk1 *) (((Obj *) data_02153700)->unk_0c);
    func_0206cf14(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
    temp_r2_2 = (Unk2 *) (((Obj *) data_02153700)->unk_10);
    func_0206ceac(temp_r2_2->unk_04, 0, temp_r2_2->unk_00 * 8);
    func_020a4074();
    if (M2C_FIELD(&data_0214b158, M2C_UNK(**)(M2C_UNK *), 0x14) != NULL) {
        M2C_FIELD(&data_0214b158, M2C_UNK(**)(M2C_UNK *), 0x14)(&data_0214b158);
    }
    if (func_020e2e38() != 0) {
        func_ov003_0215880c();
    }
    func_02106754();
    func_020da324();
    func_0207d160();
    func_02041fa4();
    if (((Unk3 *) data_02153714)->unk_04 & 1) {
        func_02092048();
    }
    func_020a3f8c();
}
