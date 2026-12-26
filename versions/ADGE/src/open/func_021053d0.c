#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
} Obj;
#define FX_Mul(x, y) ((s32) (((s64) x * (y) + 0x800) >> 12))
M2C_UNK func_020b1428(void *, M2C_UNK, M2C_UNK, s32, s32);
extern s32 *data_021555f8;

void func_021053d0(Obj *arg0, M2C_UNK arg1) {
    s32 var_r2;
    s32 temp_r0;
    s32 temp_r1;

    var_r2 = arg0->unk_b4;
    if (var_r2 <= 0) {
        var_r2 = 0 - var_r2;
    }
    if (var_r2 < 0xA4) {
        func_020b1428(arg0, arg1, 0xD9D, 0xFB2, 0);
        return;
    }
    func_020b1428(arg0, arg1, 0xD9D, 0xE6A, 0);
    temp_r0                            = (((Unk1 *) data_021555f8)->unk_00 * 0x10DCD) + 1;
    ((Unk1 *) data_021555f8)->unk_00 = temp_r0;
    temp_r1                            = ((s16) (u16) (temp_r0 & 0xFFF) << 1) - 0x1000;
    arg0->unk_b0 += FX_Mul(arg0->unk_b4, temp_r1);
    temp_r0                            = (((Unk1 *) data_021555f8)->unk_00 * 0x10DCD) + 1;
    ((Unk1 *) data_021555f8)->unk_00 = temp_r0;
    temp_r1                            = ((s16) (u16) (temp_r0 & 0xFFF) << 1) - 0x1000;
    arg0->unk_b8 += FX_Mul(arg0->unk_b4, temp_r1);
    if (arg0->unk_b0 > 0x99C) {
        arg0->unk_b0 = 0x99C;
    }
    if (arg0->unk_b4 > 0x99C) {
        arg0->unk_b4 = 0x99C;
    }
    if (arg0->unk_b8 > 0x99C) {
        arg0->unk_b8 = 0x99C;
    }
    if (arg0->unk_b0 < -0x99C) {
        arg0->unk_b0 = -0x99C;
    }
    if (arg0->unk_b4 < -0x99C) {
        arg0->unk_b4 = -0x99C;
    }
    if (arg0->unk_b8 < -0x99C) {
        arg0->unk_b8 = -0x99C;
    }
}
