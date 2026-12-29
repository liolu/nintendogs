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
M2C_UNK func_0204b91c();                            /* extern */
M2C_UNK func_0209cac4(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0209cb2c(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020acdd4();                            /* extern */
M2C_UNK func_0200809c(M2C_UNK);                     /* extern */
M2C_UNK func_0200df84(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02067f1c();                            /* extern */
M2C_UNK func_0206befc();                            /* extern */
M2C_UNK func_020de958();                            /* extern */
M2C_UNK func_020dea40();                            /* extern */
M2C_UNK func_02114184();                            /* extern */
s32 func_0211cc68();                                /* extern */
M2C_UNK func_020c8218();                            /* extern */
M2C_UNK func_020c83cc();                            /* extern */
M2C_UNK func_020c8ef0();                            /* extern */
M2C_UNK func_020cce74();                            /* extern */
M2C_UNK func_ov003_0215764c();                      /* extern */
extern M2C_UNK func_020c8164;

s32 func_020c7f98(void) {
    s32 temp_r4;
    u16 temp_r1;
    Unk2 *temp_r2;
    Unk3 *temp_r2_2;
    Unk1 *var_r2;

    func_020c83cc();
    func_02067f1c();
    func_02003d84(0xF);
    var_r2 = (Unk1 *) (((Obj *) data_021554a8)->unk_04);
    if (var_r2->unk_0c == 0) {
        do {
            func_020040c8();
            func_020c8218();
            func_02003f40();
            temp_r2 = (Unk2 *) (((Obj *) data_021554a8)->unk_0c);
            func_0209cb2c(temp_r2->unk_04, 0, temp_r2->unk_00 * 8);
            temp_r2_2 = (Unk3 *) (((Obj *) data_021554a8)->unk_10);
            func_0209cac4(temp_r2_2->unk_04, 0, temp_r2_2->unk_00 * 8);
            func_020dea40();
            if (M2C_FIELD(&data_02149f98, M2C_UNK(**)(M2C_UNK *), 0x14) != NULL) {
                M2C_FIELD(&data_02149f98, M2C_UNK(**)(M2C_UNK *), 0x14)(&data_02149f98);
            }
            if (func_0211cc68() != 0) {
                func_ov003_0215764c();
            }
            func_0206befc();
            func_02114184();
            func_020acdd4();
            func_0204b91c();
            if (((Unk4 *) data_021554bc)->unk_04 & 1) {
                func_020cce74();
            }
            func_020de958();
            func_02003e88();
            var_r2 = (Unk1 *) (((Obj *) data_021554a8)->unk_04);
        } while (var_r2->unk_0c == 0);
    }
    temp_r4 = var_r2->unk_18;
    if (*data_021554b0 == 0x8003) {
        func_02003c2c(0x5A);
        func_0200809c(0x5A);
    } else {
        func_02003c2c(0x1E);
        func_0200809c(0x1E);
    }
    temp_r1 = *data_021554b0;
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
        func_0200df84(0, 0x3C);
    }
    func_02003a3c(func_020c8218, &func_020c8164);
    func_0200410c(0xA);
    func_020c8ef0();
    return temp_r4;
}
