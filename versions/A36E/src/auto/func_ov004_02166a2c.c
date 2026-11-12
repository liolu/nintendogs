/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02027644(s32, s32);                    /* extern */
M2C_UNK func_02027658(s32, s32);                    /* extern */
s32 func_0202f8d4();                                /* extern */
s32 func_0203527c(s32);                             /* extern */
M2C_UNK func_02037050(s32, M2C_UNK);                /* extern */
M2C_UNK func_02039028(s32);                         /* extern */
M2C_UNK func_0203e4e8(s32, s32);                    /* extern */
s32 func_ov004_02167e08(s32, s32);                  /* extern */

void func_ov004_02166a2c(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0202f8d4();
    if (temp_r0 != 0) {
        func_02039028(arg0);
        func_02027658(temp_r0, arg0 + 0x278);
        func_02027644(temp_r0, arg0 + 0x3B4);
        func_02037050(arg0, 0x300);
    }
    if (func_ov004_02167e08(arg0, temp_r0) != 0) {
        return;
    }
    if (func_0203527c(arg0) == 0) {
        return;
    }
    func_0203e4e8(arg0, 0x4CF);
}
