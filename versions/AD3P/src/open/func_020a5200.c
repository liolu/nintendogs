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
M2C_UNK func_020425f8();
M2C_UNK func_0206be9c(s32, M2C_UNK, s32);
M2C_UNK func_0206bf04(s32, M2C_UNK, s32);
M2C_UNK func_0207d038();
M2C_UNK func_020bc840();
M2C_UNK func_020fcb28();
M2C_UNK func_020fcc10();
M2C_UNK func_020ec68c();
s32 func_020f5298();
M2C_UNK func_020aa2fc();
M2C_UNK func_ov004_0215ca4c();
void func_020a5200(void) {
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;

    temp_r2 = (Unk1 *) (((Obj *) data_02159288)->unk_0c);
    func_0206bf04(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
    temp_r2_2 = (Unk2 *) (((Obj *) data_02159288)->unk_10);
    func_0206be9c(temp_r2_2->unk_04, 0, temp_r2_2->unk_00 * 8);
    func_020fcc10();
    if (M2C_FIELD(&data_0214f058, M2C_UNK(**)(M2C_UNK *), 0x14) != NULL) {
        M2C_FIELD(&data_0214f058, M2C_UNK(**)(M2C_UNK *), 0x14)(&data_0214f058);
    }
    if (func_020f5298() != 0) {
        func_ov004_0215ca4c();
    }
    func_020bc840();
    func_020ec68c();
    func_0207d038();
    func_020425f8();
    if (((Unk3 *) data_0215929c)->unk_04 & 1) {
        func_020aa2fc();
    }
    func_020fcb28();
}
