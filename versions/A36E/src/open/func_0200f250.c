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
    u8 unk_fe[0x84a];
    s32 unk_948;
} Obj;

s32 func_02035344(M2C_UNK, M2C_UNK);
s32 func_02028114(M2C_UNK);
void func_01ff832c(s32, void *, void *, void *);
s32 func_02036110(M2C_UNK);
M2C_UNK func_02027644(void *, s32);
M2C_UNK func_0203501c(M2C_UNK);
void func_0203e4ac(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_ov003_02194208(M2C_UNK);
void func_020393dc(M2C_UNK);

void func_0200f250(Obj *arg0) {
    s16 temp_r0_2;
    Unk1 *temp_r0;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r1;
    s8 temp_r0_3;
    s8 temp_r0_4;

    if (func_02035344((s32) arg0, 0x28) != 0) {
        temp_r0 = (Unk1 *) (func_02028114((s32) arg0));
        var_r1  = (s32) ((((s64) (s32) temp_r0 << 6) + 0x800) >> 12);
        func_01ff832c(-var_r1, (void *) ((s32) arg0 + 0x18C), (void *) ((s32) arg0 + 0x260), (void *) ((s32) arg0 + 0x260));
    }
    temp_r4 = arg0->unk_fc > 0x1E;
    temp_r0 = (Unk1 *) (func_02036110((s32) arg0));
    if ((s32) temp_r0 != 0) {
        func_02027644((void *) (s32) temp_r0, (s32) arg0 + 0x3B4);
    }
    temp_r0 = (Unk1 *) (func_0203501c((s32) arg0));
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
    if (temp_r4 == 0) {
        return;
    }
    func_020393dc((s32) arg0);
}
