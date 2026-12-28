/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk4;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
} Unk3;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
    u8 unk_08[0x4];
    void *unk_0c;
    void *unk_10;
} Obj;

M2C_UNK func_02086be4(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02086dd4(M2C_UNK);                     /* extern */
M2C_UNK func_02086f2c(M2C_UNK);                     /* extern */
M2C_UNK func_02087030();                            /* extern */
M2C_UNK func_020870e8();                            /* extern */
M2C_UNK func_02087270();                            /* extern */
M2C_UNK func_020872b4(M2C_UNK);                     /* extern */
M2C_UNK func_0203d6c8();                            /* extern */
M2C_UNK func_02066ed0(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02066f38(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020780e0();                            /* extern */
M2C_UNK func_0209bec8(M2C_UNK);                     /* extern */
M2C_UNK func_020a1f0c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020e03d4();                            /* extern */
M2C_UNK func_020bd89c();                            /* extern */
M2C_UNK func_020fdb3c();                            /* extern */
M2C_UNK func_020fdc24();                            /* extern */
M2C_UNK func_020ed6d8();                            /* extern */
s32 func_020f62e4();                                /* extern */
M2C_UNK func_020a6308();                            /* extern */
M2C_UNK func_020a64bc();                            /* extern */
M2C_UNK func_020a7090();                            /* extern */
M2C_UNK func_020ab350();                            /* extern */
M2C_UNK func_ov004_0215faec();                      /* extern */
extern M2C_UNK func_020a6254;

s32 func_020a6088(void) {
    s32 temp_r4;
    u16 temp_r1;
    Unk2 *temp_r2;
    Unk3 *temp_r2_2;
    Unk1 *var_r2;

    func_020a64bc();
    func_020e03d4();
    func_02086f2c(0xF);
    var_r2 = (Unk1 *) (((Obj *) data_0215ca34)->unk_04);
    if (var_r2->unk_0c == 0) {
        do {
            func_02087270();
            func_020a6308();
            func_020870e8();
            temp_r2 = (Unk2 *) (((Obj *) data_0215ca34)->unk_0c);
            func_02066f38(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
            temp_r2_2 = (Unk3 *) (((Obj *) data_0215ca34)->unk_10);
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
            if (((Unk4 *) data_0215ca48)->unk_04 & 1) {
                func_020ab350();
            }
            func_020fdb3c();
            func_02087030();
            var_r2 = (Unk1 *) (((Obj *) data_0215ca34)->unk_04);
        } while (var_r2->unk_0c == 0);
    }
    temp_r4 = var_r2->unk_18;
    if (*data_0215ca3c == 0x8003) {
        func_02086dd4(0x5A);
        func_0209bec8(0x5A);
    } else {
        func_02086dd4(0x1E);
        func_0209bec8(0x1E);
    }
    temp_r1 = *data_0215ca3c;
    if ((s32) temp_r1 <= 0x8003) {
        if ((s32) temp_r1 < 0x8003) {
            if (((s32) temp_r1 <= 3) && ((s32) temp_r1 >= 1)) {
                if ((temp_r1 != 1) && (temp_r1 != 3)) {

                } else {
                    goto block_20;
                }
            }
        } else {
            goto block_20;
        }
    } else if (temp_r1 == 0xC002) {
    block_20:
        func_020a1f0c(0, 0x3C);
    }
    func_02086be4(func_020a6308, &func_020a6254);
    func_020872b4(0xA);
    func_020a7090();
    return temp_r4;
}
