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
M2C_UNK func_0206b6ac(s32, M2C_UNK, s32);
M2C_UNK func_0206b714(s32, M2C_UNK, s32);
M2C_UNK func_0207c990();
M2C_UNK func_020bc7d4();
M2C_UNK func_020fcacc();
M2C_UNK func_020fcbb4();
M2C_UNK func_020ec630();
s32 func_020f523c();
M2C_UNK func_020aa18c();
M2C_UNK func_ov004_0215cbec();
void func_020a5060(void) {
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;

    temp_r2 = (Unk1 *) (((Obj *) data_02159424)->unk_0c);
    func_0206b714(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
    temp_r2_2 = (Unk2 *) (((Obj *) data_02159424)->unk_10);
    func_0206b6ac(temp_r2_2->unk_04, 0, temp_r2_2->unk_00 * 8);
    func_020fcbb4();
    if (M2C_FIELD(&data_0214f138, M2C_UNK(**)(M2C_UNK *), 0x14) != NULL) {
        M2C_FIELD(&data_0214f138, M2C_UNK(**)(M2C_UNK *), 0x14)(&data_0214f138);
    }
    if (func_020f523c() != 0) {
        func_ov004_0215cbec();
    }
    func_020bc7d4();
    func_020ec630();
    func_0207c990();
    func_020425f8();
    if (((Unk3 *) data_02159438)->unk_04 & 1) {
        func_020aa18c();
    }
    func_020fcacc();
}
