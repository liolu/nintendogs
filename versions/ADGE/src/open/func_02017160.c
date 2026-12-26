#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x8bc];
    s32 unk_948;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
s32 func_02028114(M2C_UNK);
M2C_UNK func_0202507c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02024d30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02026fd0(M2C_UNK);
void func_0201d1e0(M2C_UNK);
void func_02035978(M2C_UNK, M2C_UNK);
M2C_UNK func_020350fc(M2C_UNK);
void func_0203e5ac(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_ov003_02196338(M2C_UNK);
M2C_UNK func_0203535c(M2C_UNK);
void func_0203e5e8(M2C_UNK, M2C_UNK);
extern M2C_UNK data_02139a24;

void func_02017160(Unk1 *arg0) {
    s16 temp_r0_2;
    Obj *temp_r0;
    s32 var_r0;
    s32 var_r1;
    s8 temp_r0_3;
    s8 temp_r0_4;

    temp_r0 = (Obj *) func_02028114((s32) arg0);
    var_r1  = (s32) (((s64) (s32) temp_r0 * 0x95 + 0x800) >> 12);
    if (func_0202507c((s32) arg0, 0xB, 0x1A, var_r1) == 0) {
        temp_r0 = (Obj *) func_02028114((s32) arg0);
        var_r1  = (s32) (((s64) (s32) temp_r0 * 0x64 + 0x800) >> 12);
        func_0202507c((s32) arg0, 0x2A, 0x3C, var_r1);
    }
    temp_r0 = (Obj *) func_02028114((s32) arg0);
    var_r1  = (s32) (((s64) (s32) temp_r0 * 0x5D + 0x800) >> 12);
    if (func_02024d30((s32) arg0, 6, 0x1C, -var_r1) == 0) {
        temp_r0 = (Obj *) func_02028114((s32) arg0);
        var_r1  = (s32) (((s64) (s32) temp_r0 * -421 + 0x800) >> 12);
        func_02024d30((s32) arg0, 0x2B, 0x42, -var_r1);
    }
    if (func_02026fd0((s32) arg0) != 0) {
        M2C_FIELD(&data_02139a24, M2C_UNK(**)(s32), 0x10)((s32) arg0);
    }
    func_0201d1e0((s32) arg0);
    func_02035978((s32) arg0, 1);
    temp_r0 = (Obj *) func_020350fc((s32) arg0);
    if ((s32) temp_r0 != 0) {
        func_0203e5ac((s32) arg0, 2, 1);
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
        var_r0 = func_ov003_02196338((s32) arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    if (func_0203535c((s32) arg0) == 0) {
        return;
    }
    func_0203e5e8((s32) arg0, 0x7B);
}
