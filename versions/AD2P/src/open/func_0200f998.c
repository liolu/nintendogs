#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x70];
    u16 unk_fc;
    u8 unk_fe[0x366];
    s32 unk_464;
    u8 unk_468[0x4e0];
    s32 unk_948;
} Obj;
void func_02010474(void *, M2C_UNK);
void func_02035aa0(void *);
void *func_0203541c(void *);
s32 func_020289d0(void *, M2C_UNK, M2C_UNK);
s32 func_0202cd10(void *, M2C_UNK);
M2C_UNK func_0203e8cc(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0203e908(void *, M2C_UNK);
s32 func_ov003_021980f8(void *);
extern char data_0214f384[];
void func_0200f998(Obj *arg0) {
    s16 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;
    s8 temp_r0_3;
    s8 temp_r0_4;
    Unk1 *temp_r0;
    u32 *temp_r3;
    u32 temp_r2;
    u16 temp_r0_5;

    if (arg0->unk_464 == 0) {
        var_r4 = 0xC8;
    } else {
        var_r4 = 0;
    }
    func_02010474(arg0, 0);
    func_02035aa0(arg0);
    temp_r0 = (Unk1 *) func_0203541c(arg0);
    if (temp_r0 != NULL) {
        func_0203e8cc(arg0, 2, 1);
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
        var_r0 = func_ov003_021980f8(arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r0_2 = 1;
    } else if (func_020289d0(arg0, 0, 0) != 0) {
        var_r0_2 = 1;
    } else if (func_0202cd10(arg0, 0) != 0) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        return;
    }
    if (arg0->unk_fc > var_r4) {
        temp_r3   = *(u32 **) data_0214f384;
        temp_r2   = *temp_r3 * 0x10DCD + 1;
        temp_r0_5 = (u16) ((u16) temp_r2 * 120u >> 16);
        *temp_r3  = temp_r2;
        if (temp_r0_5 != 0) {
            return;
        }
        func_0203e908(arg0, 0x256);
    }
}
