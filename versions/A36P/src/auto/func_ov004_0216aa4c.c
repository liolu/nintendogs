/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02027654(s32, s32);                    /* extern */
M2C_UNK func_02027668(s32, s32);                    /* extern */
s32 func_0202fcd4();                                /* extern */
s32 func_0203567c(s32);                             /* extern */
M2C_UNK func_02037450(s32, M2C_UNK);                /* extern */
M2C_UNK func_02039448(s32);                         /* extern */
M2C_UNK func_0203e908(s32, s32);                    /* extern */
s32 func_ov004_0216be28(s32, s32);                  /* extern */

void func_ov004_0216aa4c(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0202fcd4();
    if (temp_r0 != 0) {
        func_02039448(arg0);
        func_02027668(temp_r0, arg0 + 0x278);
        func_02027654(temp_r0, arg0 + 0x3B4);
        func_02037450(arg0, 0x300);
    }
    if (func_ov004_0216be28(arg0, temp_r0) != 0) {
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0203e908(arg0, 0x4CF);
}
