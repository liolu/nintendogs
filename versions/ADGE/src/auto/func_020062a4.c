/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x4];
    s32 unk_14;
} Obj;

s32 _u32_div_f(s32, s32);                        /* extern */
extern M2C_UNK data_0214d5e0;

void func_020062a4(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 temp_r4;
    u32 temp_r5;
    u32 var_r3;

    var_r3  = arg3;
    temp_r4 = ((Obj *) &data_0214d5e0)->unk_14;
    switch (arg1) {                                 /* irregular */
        case 2:
            var_r3 = ((Obj *) &data_0214d5e0)->unk_0c - (arg0 * temp_r4);
            break;
        case 0:
            var_r3 = (arg0 * temp_r4) + ((Obj *) &data_0214d5e0)->unk_00;
            break;
        case 1:
            var_r3 = (arg0 * temp_r4) + ((Obj *) &data_0214d5e0)->unk_08;
            break;
    }
    temp_r5 = ((Obj *) &data_0214d5e0)->unk_00;
    if (var_r3 < temp_r5) {
        var_r3 = temp_r5;
    }
    if ((u32) ((Obj *) &data_0214d5e0)->unk_04 < (u32) (var_r3 + temp_r4)) {
        var_r3 = (temp_r4 * _u32_div_f(((Obj *) &data_0214d5e0)->unk_04 - temp_r5, temp_r4)) + temp_r5;
    }
    ((Obj *) &data_0214d5e0)->unk_08 = var_r3;
}
