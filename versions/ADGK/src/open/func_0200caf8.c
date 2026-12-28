#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x18];
    u8 unk_a4;
    u8 unk_a5;
    u8 unk_a6;
    u8 unk_a7[0x4b];
    s16 unk_f2;
    u8 unk_f4[0x8];
    u16 unk_fc;
    u8 unk_fe[0x64];
    s16 unk_162;
    u8 unk_164[0x7e4];
    s32 unk_948;
} Obj;
void func_0201dc4c(M2C_UNK);                        /* extern */
s32 func_0201debc(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_02023048(M2C_UNK, M2C_UNK);                /* extern */
s32 func_02023aa0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_02027de0(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020304ec(M2C_UNK);                     /* extern */
s32 func_0203086c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0203999c(M2C_UNK, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020399d8(M2C_UNK, M2C_UNK);             /* extern */
s32 func_0207c9f4(M2C_UNK, M2C_UNK, void (*)(s32));
s32 func_ov003_0219b19c(M2C_UNK);                   /* extern */
extern char data_02151e84[];
extern s32 *data_0215ec84;
extern void (*data_0213c170[])(s32);
extern void (*data_0213c17c[])(s32);

void func_0200caf8(Obj *arg0) {
    s16 temp_r0_2;
    s32 sel;
    s32 var_r4;
    s32 var_r0;
    s32 var_r0_2;
    s32 range;
    s8 temp_r0_3;
    s8 temp_r0_4;
    Unk1 *temp_r0;
    u32 *temp_r3;
    u32 temp_r2;
    u16 temp_r0_5;

    func_0201dc4c((s32) arg0);
    sel = func_02023048((s32) arg0, 7) >> 9;
    if (sel < 5) {
        switch (arg0->unk_162) {
            case 0xD:
            case 0x3D:
            case 0x5E:
                if (func_0203086c((s32) arg0, 1) != 0 || func_0203086c((s32) arg0, 0xD) != 0) {
                    range     = sel * 15;
                    temp_r3   = *(u32 **) data_02151e84;
                    temp_r2   = *temp_r3 * 0x10DCD + 1;
                    temp_r0_5 = (u16) ((u16) temp_r2 * 100u >> 16);
                    *temp_r3  = temp_r2;
                    if (temp_r0_5 < 100 - range) {
                        func_0207c9f4(data_0215ec84 ? *data_0215ec84 : 0, 0x32, data_0213c170[arg0->unk_88]);
                    }
                }
                break;
            case 0xC:
            case 0x3C:
            case 0x5F:
                if (func_0203086c((s32) arg0, 1) != 0 || func_0203086c((s32) arg0, 0xD) != 0) {
                    range     = sel * 15;
                    temp_r3   = *(u32 **) data_02151e84;
                    temp_r2   = *temp_r3 * 0x10DCD + 1;
                    temp_r0_5 = (u16) ((u16) temp_r2 * 100u >> 16);
                    *temp_r3  = temp_r2;
                    if (temp_r0_5 < 100 - range) {
                        func_0207c9f4(data_0215ec84 ? *data_0215ec84 : 0, 0x32, data_0213c17c[arg0->unk_88]);
                    }
                }
                break;
        }
    }
    if (arg0->unk_a4 != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        if (func_0201debc((s32) arg0, arg0->unk_f2, arg0->unk_a6) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
    }
    temp_r0 = (Unk1 *) ((void *) func_020304ec((s32) arg0));
    if (temp_r0 != NULL) {
        func_0203999c((s32) arg0, 2, 1);
        temp_r0_2 = temp_r0->unk_90;
        switch (temp_r0_2) {
            case 4:
                temp_r0_3 = arg0->unk_8b;
                if (temp_r0_3 != 5) {
                    if (temp_r0_3 != 4) {
                        arg0->unk_948 = 1;
                    }
                }
                break;
            case 7:
                temp_r0_4 = arg0->unk_8b;
                if ((temp_r0_4 != 5) && (temp_r0_4 != 4)) {
                    arg0->unk_948 = 8;
                }
                break;
        }
        var_r0 = func_ov003_0219b19c((s32) arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r0_2 = 1;
    } else if (func_02023aa0((s32) arg0, 6, 0) != 0) {
        var_r0_2 = 1;
    } else if ((var_r4 == 0) && (func_02027de0((s32) arg0, 6) != 0)) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        return;
    }
    if (arg0->unk_fc > 0x64) {
        temp_r3   = *(u32 **) data_02151e84;
        temp_r2   = *temp_r3 * 0x10DCD + 1;
        temp_r0_5 = (u16) ((u16) temp_r2 * 100u >> 16);
        *temp_r3  = temp_r2;
        if (temp_r0_5 != 0) {
            return;
        }
        func_020399d8((s32) arg0, 0x72);
    }
}
