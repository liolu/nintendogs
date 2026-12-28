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
M2C_UNK func_0202517c(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0203501c(M2C_UNK);
void func_0203e4ac(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_ov003_02194208(M2C_UNK);
M2C_UNK func_0203527c(M2C_UNK);
M2C_UNK func_02036178(M2C_UNK);
M2C_UNK func_020360cc(M2C_UNK);
M2C_UNK func_02036084(M2C_UNK);
M2C_UNK func_0203606c(M2C_UNK);
M2C_UNK func_020582f4(M2C_UNK, M2C_UNK);
M2C_UNK func_ov003_021962d8(M2C_UNK);
M2C_UNK func_0202f738(M2C_UNK);
M2C_UNK func_ov003_02188474(M2C_UNK, M2C_UNK);
void func_0202f98c(M2C_UNK, M2C_UNK);
void func_0200ed1c(Unk1 *arg0) {
    s16 temp_r0_2;
    Obj *temp_r0;
    s32 var_r0;
    s32 var_r1;
    s32 var_r5;
    s32 var_r8;
    s32 var_r7;
    s32 var_r6;
    s8 temp_r0_3;
    s8 temp_r0_4;

    temp_r0 = (Obj *) func_02028114((s32) arg0);
    var_r1  = (s32) (((s64) (s32) temp_r0 * 0x4AA + 0x800) >> 12);
    if (func_0202517c((s32) arg0, 0xC, var_r1) == 0) {
        temp_r0 = (Obj *) func_02028114((s32) arg0);
        var_r1  = (s32) (((s64) (s32) temp_r0 * 0x121 + 0x800) >> 12);
        func_0202517c((s32) arg0, 0x1D, var_r1);
    }
    temp_r0 = (Obj *) func_0203501c((s32) arg0);
    if ((s32) temp_r0 != 0) {
        func_0203e4ac((s32) arg0, 2, 1);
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
        var_r0 = func_ov003_02194208((s32) arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    if (func_0203527c((s32) arg0) == 0) {
        return;
    }
    var_r5 = func_02036178((s32) arg0);
    var_r8 = func_020360cc((s32) arg0);
    var_r7 = func_02036084((s32) arg0);
    var_r6 = func_0203606c((s32) arg0);
    if (var_r5 != 0) {
        if (func_020582f4((s32) arg0, var_r5) != 0) {
            return;
        }
    }
    if (var_r8 != 0) {
        if (func_ov003_021962d8((s32) arg0) != 0) {
            return;
        }
    }
    if (var_r7 != 0) {
        if (func_0202f738((s32) arg0) != 0) {
            return;
        }
    }
    if (var_r6 != 0) {
        if (func_ov003_02188474((s32) arg0, 0) != 0) {
            return;
        }
    }
    func_0202f98c((s32) arg0, 0);
}
