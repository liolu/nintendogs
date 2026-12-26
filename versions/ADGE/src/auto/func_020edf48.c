/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
    u16 unk_14;
    u8 unk_16[0x2];
    s32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x4858];
    s32 unk_4858;
} Obj;

M2C_UNK func_020ebb0c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020ebe84(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
s32 func_ov005_02162938();                          /* extern */
extern void *data_02159e70;

void func_020edf48(Unk1 *arg0) {
    M2C_UNK var_r2;
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_ov005_02162938() != 0) {
        ((Obj *) data_02159e70)->unk_4858 = 1;
    }
    temp_r0 = arg0->unk_18;
    func_020ebe84(0, 1, -0x10, -0x10, temp_r0, temp_r0, 0, 0x1F, 1);
    temp_r0_2 = arg0->unk_04;
    var_r2    = 0;
    switch (temp_r0_2) {                            /* irregular */
        case 1:
            break;
        case 0:
        case 2:
            var_r2 = 1;
            break;
    }
    if (arg0->unk_10 != 0) {
        var_r2 = 2;
        if ((u32) arg0->unk_14 < 0x8000U) {
            var_r2 = 1;
        }
    }
    func_020ebb0c(0, 1, var_r2);
}
