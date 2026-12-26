/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u8 unk_06[0x2];
    s32 unk_08;
    u8 unk_0c[0x2];
    u16 unk_0e;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
    u8 unk_1a[0x2];
    s32 unk_1c;
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
} Obj;

M2C_UNK func_020ebb0c(s32, u16, u16);               /* extern */
M2C_UNK func_020ebbdc(s32, u16, s16, s16);          /* extern */

s32 func_020f0bfc(Obj *arg0, s16 arg1, s16 arg2) {
    M2C_UNK (*temp_r1_2)(void *);
    s32 var_r5;
    u16 temp_r1;

    var_r5 = 0;
    if (arg0->unk_1c == 0) {
        arg0->unk_1c = 1;
        arg0->unk_20 = (s16) arg0->unk_18;
        arg0->unk_22 = arg1;
        arg0->unk_24 = arg2;
        temp_r1                      = arg0->unk_04;
        if (temp_r1 != 0xFFFF) {
            if (arg0->unk_08 != 0) {
                func_020ebb0c(arg0->unk_00, temp_r1, arg0->unk_0e);
            }
            if (arg0->unk_10 != 0) {
                func_020ebbdc(arg0->unk_00, arg0->unk_04, arg0->unk_14,
                              arg0->unk_16);
            }
        }
        temp_r1_2 = M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x28);
        var_r5    = 1;
        if (temp_r1_2 != NULL) {
            temp_r1_2(arg0);
        }
    }
    return var_r5;
}
