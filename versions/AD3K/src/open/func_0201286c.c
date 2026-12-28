#include "m2c.h"

#include "globals.h"

s32 func_020231f4(s32 arg0);
s32 func_0201fe10(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020220b0(s32 arg0);
void func_020182c0(s32 arg0);
void func_02030d68(s32 arg0, s32 arg1);
s32 func_020304ec(s32 arg0);
void func_0203999c(s32 arg0, s32 arg1, s32 arg2);
s32 func_ov003_0219b19c(s32 arg0);
s32 func_0203074c(s32 arg0);
void func_020399d8(s32 arg0, s32 arg1);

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

s32 func_020231f4(s32 arg0);
s32 func_0201fe10(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020220b0(s32 arg0);
void func_020182c0(s32 arg0);
void func_02030d68(s32 arg0, s32 arg1);
s32 func_020304ec(s32 arg0);
void func_0203999c(s32 arg0, s32 arg1, s32 arg2);
s32 func_ov003_0219b19c(s32 arg0);
s32 func_0203074c(s32 arg0);
void func_020399d8(s32 arg0, s32 arg1);

void func_0201286c(Unk1 *arg0) {
    s16 temp_r0_2;
    Obj *temp_r0;
    s32 var_r0;
    s32 var_r1;
    s8 temp_r0_3;
    s8 temp_r0_4;

    temp_r0 = (Obj *) func_020231f4((s32) arg0);
    var_r1  = (s32) (((s64) (s32) temp_r0 * 0xA3 + 0x800) >> 12);
    if (func_0201fe10((s32) arg0, 0xB, 0x24, var_r1) == 0) {
        temp_r0 = (Obj *) func_020231f4((s32) arg0);
        var_r1  = (s32) (((s64) (s32) temp_r0 * 0x5E + 0x800) >> 12);
        func_0201fe10((s32) arg0, 0x2E, 0x50, var_r1);
    }
    if (func_020220b0((s32) arg0) != 0) {
        M2C_FIELD(&data_0213d69c, M2C_UNK(**)(s32), 4)((s32) arg0);
    }
    func_020182c0((s32) arg0);
    func_02030d68((s32) arg0, 1);
    temp_r0 = (Obj *) func_020304ec((s32) arg0);
    if ((s32) temp_r0 != 0) {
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
        return;
    }
    if (func_0203074c((s32) arg0) == 0) {
        return;
    }
    func_020399d8((s32) arg0, 0);
}
