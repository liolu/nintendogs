/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200f8e0(s32);                             /* extern */
M2C_UNK func_02027654(s32, s32);                    /* extern */
M2C_UNK func_02027668(s32, s32);                    /* extern */
s32 func_020289d0(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_0203567c();                                /* extern */
s32 func_02036510(s32);                             /* extern */
M2C_UNK func_02037450(s32, M2C_UNK);                /* extern */
M2C_UNK func_02039448(s32);                         /* extern */
M2C_UNK func_020397fc(s32);                         /* extern */

void func_02045360(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0203567c();
    temp_r0 = func_02036510(arg0);
    if (temp_r0 != 0) {
        func_02039448(arg0);
        func_02027668(temp_r0, arg0 + 0x278);
        func_02027654(temp_r0, arg0 + 0x3B4);
        func_02037450(arg0, 0x300);
    }
    if (func_0200f8e0(arg0) != 0) {
        return;
    }
    if (func_020289d0(arg0, 0, 1) != 0) {
        return;
    }
    if (temp_r5 == 0) {
        return;
    }
    func_020397fc(arg0);
}
