#include "m2c.h"

extern void *data_02139a24[];
s32 func_02028114(s32 arg0);
s32 func_02024d30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02026fd0(s32 arg0);
void func_0201d1e0(s32 arg0);
void func_02035978(s32 arg0, s32 arg1);
s32 func_020350fc(s32 arg0);
void func_0203e5ac(s32 arg0, s32 arg1, s32 arg2);
s32 func_ov003_02196338(s32 arg0);
s32 func_0203535c(s32 arg0);
void func_0203e5e8(s32 arg0, s32 arg1);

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

extern void *data_02139a24[];
s32 func_02028114(s32 arg0);
s32 func_02024d30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02026fd0(s32 arg0);
void func_0201d1e0(s32 arg0);
void func_02035978(s32 arg0, s32 arg1);
s32 func_020350fc(s32 arg0);
void func_0203e5ac(s32 arg0, s32 arg1, s32 arg2);
s32 func_ov003_02196338(s32 arg0);
s32 func_0203535c(s32 arg0);
void func_0203e5e8(s32 arg0, s32 arg1);

void func_0201778c(Unk1 *arg0) {
    s16 temp_r0_2;
    Obj *temp_r0;
    s32 var_r0;
    s32 var_r1;
    s8 temp_r0_3;
    s8 temp_r0_4;

    temp_r0 = (Obj *) func_02028114((s32) arg0);
    var_r1  = (s32) (((s64) (s32) temp_r0 * 0xA3 + 0x800) >> 12);
    if (func_02024d30((s32) arg0, 0xB, 0x24, var_r1) == 0) {
        temp_r0 = (Obj *) func_02028114((s32) arg0);
        var_r1  = (s32) (((s64) (s32) temp_r0 * 0x5E + 0x800) >> 12);
        func_02024d30((s32) arg0, 0x2E, 0x50, var_r1);
    }
    if (func_02026fd0((s32) arg0) != 0) {
        M2C_FIELD(&data_02139a24, M2C_UNK(**)(s32), 4)((s32) arg0);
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
    func_0203e5e8((s32) arg0, 0);
}
