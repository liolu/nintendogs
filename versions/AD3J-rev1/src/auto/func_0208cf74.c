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

M2C_UNK func_02003a3c(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02003c2c(M2C_UNK);                     /* extern */
M2C_UNK func_02003d84(M2C_UNK);                     /* extern */
M2C_UNK func_02003e88();                            /* extern */
M2C_UNK func_02003f40();                            /* extern */
M2C_UNK func_020040c8();                            /* extern */
M2C_UNK func_0200410c(M2C_UNK);                     /* extern */
M2C_UNK func_02041fa4();                            /* extern */
M2C_UNK func_0206ceac(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0206cf14(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0207d160();                            /* extern */
M2C_UNK func_020e9b24(M2C_UNK);                     /* extern */
M2C_UNK func_020efa78(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020f73c8();                            /* extern */
M2C_UNK func_02106754();                            /* extern */
M2C_UNK func_020a3f8c();                            /* extern */
M2C_UNK func_020a4074();                            /* extern */
M2C_UNK func_020da324();                            /* extern */
s32 func_020e2e38();                                /* extern */
M2C_UNK func_0208d1f4();                            /* extern */
M2C_UNK func_0208d3a8();                            /* extern */
M2C_UNK func_0208df50();                            /* extern */
M2C_UNK func_02092048();                            /* extern */
M2C_UNK func_ov003_0215880c();                      /* extern */
extern M2C_UNK func_0208d140;

s32 func_0208cf74(void) {
    s32 temp_r4;
    u16 temp_r1;
    Unk2 *temp_r2;
    Unk3 *temp_r2_2;
    Unk1 *var_r2;

    func_0208d3a8();
    func_020f73c8();
    func_02003d84(0xF);
    var_r2 = (Unk1 *) (((Obj *) data_02153700)->unk_04);
    if (var_r2->unk_0c == 0) {
        do {
            func_020040c8();
            func_0208d1f4();
            func_02003f40();
            temp_r2 = (Unk2 *) (((Obj *) data_02153700)->unk_0c);
            func_0206cf14(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
            temp_r2_2 = (Unk3 *) (((Obj *) data_02153700)->unk_10);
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
            if (((Unk4 *) data_02153714)->unk_04 & 1) {
                func_02092048();
            }
            func_020a3f8c();
            func_02003e88();
            var_r2 = (Unk1 *) (((Obj *) data_02153700)->unk_04);
        } while (var_r2->unk_0c == 0);
    }
    temp_r4 = var_r2->unk_18;
    if (*data_02153708 == 0x8003) {
        func_02003c2c(0x5A);
        func_020e9b24(0x5A);
    } else {
        func_02003c2c(0x1E);
        func_020e9b24(0x1E);
    }
    temp_r1 = *data_02153708;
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
        func_020efa78(0, 0x3C);
    }
    func_02003a3c(func_0208d1f4, &func_0208d140);
    func_0200410c(0xA);
    func_0208df50();
    return temp_r4;
}
