#include "m2c.h"

#include "globals.h"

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
s32 func_02028194(s32 arg0);
s32 func_02024eb0(s32 arg0, s32 arg1, s32 arg2);
void func_02024db0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_02027050(s32 arg0);
void func_0201d260(s32 arg0);
void func_02035d08(s32 arg0, s32 arg1);
s32 func_0203548c(s32 arg0);
void func_0203e93c(s32 arg0, s32 arg1, s32 arg2);
s32 func_ov003_021981b8(s32 arg0);
s32 func_020356ec(s32 arg0);
void func_0203e978(s32 arg0, s32 arg1);
void func_020183ec(Unk1 *arg0) {
    s16 temp_r0_2;
    Obj *temp_r0;
    s32 var_r0;
    s8 temp_r0_3;
    s8 temp_r0_4;

    if (func_02024eb0((s32) arg0, 0x14, -(s32) (((s64) func_02028194((s32) arg0) * -20 + 0x800) >> 12)) == 0) {
        func_02024db0((s32) arg0, 0x1e, 0x41, -(s32) (((s64) func_02028194((s32) arg0) * 11 + 0x800) >> 12));
    }
    if (func_02027050((s32) arg0) != 0) {
        M2C_FIELD(&data_0213bc64, M2C_UNK(**)(s32), 0xc)((s32) arg0);
    }
    func_0201d260((s32) arg0);
    func_02035d08((s32) arg0, 1);
    temp_r0 = (Obj *) func_0203548c((s32) arg0);
    if ((s32) temp_r0 != 0) {
        func_0203e93c((s32) arg0, 2, 1);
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
                if (temp_r0_4 != 5) {
                    if (temp_r0_4 != 4) {
                        arg0->unk_948 = 8;
                    }
                }
                break;
        }
        var_r0 = func_ov003_021981b8((s32) arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    if (func_020356ec((s32) arg0) == 0) {
        return;
    }
    func_0203e978((s32) arg0, 0xc);
}
