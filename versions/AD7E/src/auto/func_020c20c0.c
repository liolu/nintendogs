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
M2C_UNK func_02111c70(M2C_UNK);                     /* extern */
M2C_UNK func_02117cb4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0208d71c();                            /* extern */
M2C_UNK func_02091738();                            /* extern */
M2C_UNK func_020d95ac();                            /* extern */
M2C_UNK func_020d9694();                            /* extern */
M2C_UNK func_02101fa4();                            /* extern */
s32 func_0210abb0();                                /* extern */
M2C_UNK func_020c2340();                            /* extern */
M2C_UNK func_020c24f4();                            /* extern */
M2C_UNK func_020c30c8();                            /* extern */
M2C_UNK func_020c7388();                            /* extern */
M2C_UNK func_ov004_0215ca4c();                      /* extern */
extern M2C_UNK func_020c228c;

s32 func_020c20c0(void) {
    s32 temp_r4;
    u16 temp_r1;
    Unk2 *temp_r2;
    Unk3 *temp_r2_2;
    Unk1 *var_r2;

    func_020c24f4();
    func_0208d71c();
    func_02003e68(0xF);
    var_r2 = (Unk1 *) (((Obj *) data_0215b874)->unk_04);
    if (var_r2->unk_0c == 0) {
        do {
            func_020041ac();
            func_020c2340();
            func_02004024();
            temp_r2 = (Unk2 *) (((Obj *) data_0215b874)->unk_0c);
            func_0206bed8(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
            temp_r2_2 = (Unk3 *) (((Obj *) data_0215b874)->unk_10);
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
            if (((Unk4 *) data_0215b888)->unk_04 & 1) {
                func_020c7388();
            }
            func_020d95ac();
            func_02003f6c();
            var_r2 = (Unk1 *) (((Obj *) data_0215b874)->unk_04);
        } while (var_r2->unk_0c == 0);
    }
    temp_r4 = var_r2->unk_18;
    if (*data_0215b87c == 0x8003) {
        func_02003d10(0x5A);
        func_02111c70(0x5A);
    } else {
        func_02003d10(0x1E);
        func_02111c70(0x1E);
    }
    temp_r1 = *data_0215b87c;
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
        func_02117cb4(0, 0x3C);
    }
    func_02003b20(func_020c2340, &func_020c228c);
    func_020041f0(0xA);
    func_020c30c8();
    return temp_r4;
}
