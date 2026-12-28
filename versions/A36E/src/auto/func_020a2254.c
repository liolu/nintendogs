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

M2C_UNK func_02003aa0(M2C_UNK (*)(), M2C_UNK *);    /* extern */
M2C_UNK func_02003c90(M2C_UNK);                     /* extern */
M2C_UNK func_02003de8(M2C_UNK);                     /* extern */
M2C_UNK func_02003eec();                            /* extern */
M2C_UNK func_02003fa4();                            /* extern */
M2C_UNK func_0200412c();                            /* extern */
M2C_UNK func_02004170(M2C_UNK);                     /* extern */
M2C_UNK func_020421d8();                            /* extern */
M2C_UNK func_0206b108(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0206b170(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0207c2b4();                            /* extern */
M2C_UNK func_0209817c(M2C_UNK);                     /* extern */
M2C_UNK func_0209e078(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020bcc74();                            /* extern */
M2C_UNK func_02103a44();                            /* extern */
M2C_UNK func_020d9fe0();                            /* extern */
M2C_UNK func_020da0c8();                            /* extern */
M2C_UNK func_020c9f6c();                            /* extern */
s32 func_020d2a90();                                /* extern */
M2C_UNK func_020a24d4();                            /* extern */
M2C_UNK func_020a2688();                            /* extern */
M2C_UNK func_020a3230();                            /* extern */
M2C_UNK func_020a7424();                            /* extern */
M2C_UNK func_ov004_02158bcc();                      /* extern */
extern M2C_UNK func_020a2420;

s32 func_020a2254(void) {
    s32 temp_r4;
    u16 temp_r1;
    Unk2 *temp_r2;
    Unk3 *temp_r2_2;
    Unk1 *var_r2;

    func_020a2688();
    func_020bcc74();
    func_02003de8(0xF);
    var_r2 = (Unk1 *) (((Obj *) data_021538b8)->unk_04);
    if (var_r2->unk_0c == 0) {
        do {
            func_0200412c();
            func_020a24d4();
            func_02003fa4();
            temp_r2 = (Unk2 *) (((Obj *) data_021538b8)->unk_0c);
            func_0206b170(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
            temp_r2_2 = (Unk3 *) (((Obj *) data_021538b8)->unk_10);
            func_0206b108(temp_r2_2->unk_04, 0, temp_r2_2->unk_00 * 8);
            func_020da0c8();
            if (M2C_FIELD(&data_0214b5d8, M2C_UNK(**)(M2C_UNK *), 0x14) != NULL) {
                M2C_FIELD(&data_0214b5d8, M2C_UNK(**)(M2C_UNK *), 0x14)(&data_0214b5d8);
            }
            if (func_020d2a90() != 0) {
                func_ov004_02158bcc();
            }
            func_02103a44();
            func_020c9f6c();
            func_0207c2b4();
            func_020421d8();
            if (((Unk4 *) data_021538cc)->unk_04 & 1) {
                func_020a7424();
            }
            func_020d9fe0();
            func_02003eec();
            var_r2 = (Unk1 *) (((Obj *) data_021538b8)->unk_04);
        } while (var_r2->unk_0c == 0);
    }
    temp_r4 = var_r2->unk_18;
    if (*data_021538c0 == 0x8003) {
        func_02003c90(0x5A);
        func_0209817c(0x5A);
    } else {
        func_02003c90(0x1E);
        func_0209817c(0x1E);
    }
    temp_r1 = *data_021538c0;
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
        func_0209e078(0, 0x3C);
    }
    func_02003aa0(func_020a24d4, &func_020a2420);
    func_02004170(0xA);
    func_020a3230();
    return temp_r4;
}
