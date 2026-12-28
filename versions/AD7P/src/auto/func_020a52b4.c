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

M2C_UNK func_02003b20(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02003d10(M2C_UNK);                     /* extern */
M2C_UNK func_02003e68(M2C_UNK);                     /* extern */
M2C_UNK func_02003f6c();                            /* extern */
M2C_UNK func_02004024();                            /* extern */
M2C_UNK func_020041ac();                            /* extern */
M2C_UNK func_020041f0(M2C_UNK);                     /* extern */
M2C_UNK func_02042668();                            /* extern */
M2C_UNK func_0206be70(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0206bed8(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0207d080();                            /* extern */
M2C_UNK func_0209afc0(M2C_UNK);                     /* extern */
M2C_UNK func_020a1098(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020df618();                            /* extern */
M2C_UNK func_020bcae0();                            /* extern */
M2C_UNK func_020fcdc8();                            /* extern */
M2C_UNK func_020fceb0();                            /* extern */
M2C_UNK func_020ec91c();                            /* extern */
s32 func_020f5528();                                /* extern */
M2C_UNK func_020a5534();                            /* extern */
M2C_UNK func_020a56e8();                            /* extern */
M2C_UNK func_020a62bc();                            /* extern */
M2C_UNK func_020aa57c();                            /* extern */
M2C_UNK func_ov004_0215cb0c();                      /* extern */
extern M2C_UNK func_020a5480;

s32 func_020a52b4(void) {
    s32 temp_r4;
    u16 temp_r1;
    Unk2 *temp_r2;
    Unk3 *temp_r2_2;
    Unk1 *var_r2;

    func_020a56e8();
    func_020df618();
    func_02003e68(0xF);
    var_r2 = (Unk1 *) (((Obj *) data_02159b0c)->unk_04);
    if (var_r2->unk_0c == 0) {
        do {
            func_020041ac();
            func_020a5534();
            func_02004024();
            temp_r2 = (Unk2 *) (((Obj *) data_02159b0c)->unk_0c);
            func_0206bed8(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
            temp_r2_2 = (Unk3 *) (((Obj *) data_02159b0c)->unk_10);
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
            if (((Unk4 *) data_02159b20)->unk_04 & 1) {
                func_020aa57c();
            }
            func_020fcdc8();
            func_02003f6c();
            var_r2 = (Unk1 *) (((Obj *) data_02159b0c)->unk_04);
        } while (var_r2->unk_0c == 0);
    }
    temp_r4 = var_r2->unk_18;
    if (*data_02159b14 == 0x8003) {
        func_02003d10(0x5A);
        func_0209afc0(0x5A);
    } else {
        func_02003d10(0x1E);
        func_0209afc0(0x1E);
    }
    temp_r1 = *data_02159b14;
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
        func_020a1098(0, 0x3C);
    }
    func_02003b20(func_020a5534, &func_020a5480);
    func_020041f0(0xA);
    func_020a62bc();
    return temp_r4;
}
