/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_01ff832c(M2C_UNK, s32, s32, s32);      /* extern */
M2C_UNK func_02027654(s32, s32);                    /* extern */
s32 func_0202fcd4(s32);                             /* extern */
s32 func_0203579c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02037450(s32, M2C_UNK);                /* extern */
M2C_UNK func_0203942c(s32);                         /* extern */
M2C_UNK func_0203e908(s32, M2C_UNK);                /* extern */
M2C_UNK func_02068624(s32, s32, s32);               /* extern */
s32 func_ov004_0216bc88(s32, s32);                  /* extern */

void func_ov004_0216b5c4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r4;

    var_r4 = 0;
    if (func_0203579c(arg0, 0x1C) != 0) {
        temp_r1        = (*data_0214f384 * 0x10DCD) + 1;
        *data_0214f384 = temp_r1;
        if ((u16) ((u32) (temp_r1 << 0x10) >> 0x1F) != 0) {
            var_r4 = 1;
        }
    }
    temp_r0 = func_0202fcd4(arg0);
    if (temp_r0 != 0) {
        func_02027654(temp_r0, arg0 + 0x3B4);
        func_02068624(arg0 + 0x3B4, arg0 + 0x2A0, arg0 + 0x26C);
        temp_r1_2 = arg0 + 0x26C;
        func_01ff832c(0x64000, temp_r1_2, arg0 + 0x2A0, temp_r1_2);
        func_0203942c(arg0);
        func_02037450(arg0, 0x300);
    }
    if (func_ov004_0216bc88(arg0, temp_r0) != 0) {
        return;
    }
    if (var_r4 == 0) {
        return;
    }
    func_0203e908(arg0, 0x4A0);
}
