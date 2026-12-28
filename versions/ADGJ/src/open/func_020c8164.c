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
M2C_UNK func_0204b91c();
M2C_UNK func_0209cac4(s32, M2C_UNK, s32);
M2C_UNK func_0209cb2c(s32, M2C_UNK, s32);
M2C_UNK func_020acdd4();
M2C_UNK func_0206befc();
M2C_UNK func_020de958();
M2C_UNK func_020dea40();
M2C_UNK func_0211418c();
s32 func_0211cc70();
M2C_UNK func_020cce74();
M2C_UNK func_ov003_0215764c();
void func_020c8164(void) {
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;

    temp_r2 = (Unk1 *) (((Obj *) data_021554a8)->unk_0c);
    func_0209cb2c(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
    temp_r2_2 = (Unk2 *) (((Obj *) data_021554a8)->unk_10);
    func_0209cac4(temp_r2_2->unk_04, 0, temp_r2_2->unk_00 * 8);
    func_020dea40();
    if (M2C_FIELD(&data_02149f98, M2C_UNK(**)(M2C_UNK *), 0x14) != NULL) {
        M2C_FIELD(&data_02149f98, M2C_UNK(**)(M2C_UNK *), 0x14)(&data_02149f98);
    }
    if (func_0211cc70() != 0) {
        func_ov003_0215764c();
    }
    func_0206befc();
    func_0211418c();
    func_020acdd4();
    func_0204b91c();
    if (((Unk3 *) data_021554bc)->unk_04 & 1) {
        func_020cce74();
    }
    func_020de958();
}
