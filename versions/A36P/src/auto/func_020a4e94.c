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

M2C_UNK func_02003ab0(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02003ca0(M2C_UNK);                     /* extern */
M2C_UNK func_02003df8(M2C_UNK);                     /* extern */
M2C_UNK func_02003efc();                            /* extern */
M2C_UNK func_02003fb4();                            /* extern */
M2C_UNK func_0200413c();                            /* extern */
M2C_UNK func_02004180(M2C_UNK);                     /* extern */
M2C_UNK func_020425f8();                            /* extern */
M2C_UNK func_0206b6ac(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0206b714(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0207c990();                            /* extern */
M2C_UNK func_0209ad58(M2C_UNK);                     /* extern */
M2C_UNK func_020a0d04(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020df32c();                            /* extern */
M2C_UNK func_020bc7d4();                            /* extern */
M2C_UNK func_020fcacc();                            /* extern */
M2C_UNK func_020fcbb4();                            /* extern */
M2C_UNK func_020ec630();                            /* extern */
s32 func_020f523c();                                /* extern */
M2C_UNK func_020a5114();                            /* extern */
M2C_UNK func_020a52c8();                            /* extern */
M2C_UNK func_020a5e9c();                            /* extern */
M2C_UNK func_020aa18c();                            /* extern */
M2C_UNK func_ov004_0215cbec();                      /* extern */
extern M2C_UNK func_020a5060;

s32 func_020a4e94(void) {
    s32 temp_r4;
    u16 temp_r1;
    Unk2 *temp_r2;
    Unk3 *temp_r2_2;
    Unk1 *var_r2;

    func_020a52c8();
    func_020df32c();
    func_02003df8(0xF);
    var_r2 = (Unk1 *) (((Obj *) data_02159424)->unk_04);
    if (var_r2->unk_0c == 0) {
        do {
            func_0200413c();
            func_020a5114();
            func_02003fb4();
            temp_r2 = (Unk2 *) (((Obj *) data_02159424)->unk_0c);
            func_0206b714(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
            temp_r2_2 = (Unk3 *) (((Obj *) data_02159424)->unk_10);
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
            if (((Unk4 *) data_02159438)->unk_04 & 1) {
                func_020aa18c();
            }
            func_020fcacc();
            func_02003efc();
            var_r2 = (Unk1 *) (((Obj *) data_02159424)->unk_04);
        } while (var_r2->unk_0c == 0);
    }
    temp_r4 = var_r2->unk_18;
    if (*data_0215942c == 0x8003) {
        func_02003ca0(0x5A);
        func_0209ad58(0x5A);
    } else {
        func_02003ca0(0x1E);
        func_0209ad58(0x1E);
    }
    temp_r1 = *data_0215942c;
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
        func_020a0d04(0, 0x3C);
    }
    func_02003ab0(func_020a5114, &func_020a5060);
    func_02004180(0xA);
    func_020a5e9c();
    return temp_r4;
}
