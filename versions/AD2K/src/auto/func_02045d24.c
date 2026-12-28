/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02022724(s32, s32);                    /* extern */
s32 func_02023aa0(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0202ad90(s32);                         /* extern */
s32 func_02030898(s32, M2C_UNK);                    /* extern */
s32 func_020309fc(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02030cb8(s32);                         /* extern */
M2C_UNK func_020313c8(s32);                         /* extern */
s32 func_02031648();                                /* extern */
M2C_UNK func_02032520(s32, s32);                    /* extern */
M2C_UNK func_020344fc(s32);                         /* extern */
M2C_UNK func_0204d7a4(s32);                         /* extern */

void func_02045d24(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02031648();
    if (temp_r0 != 0) {
        func_02022724(temp_r0, arg0 + 0x26C);
        func_020344fc(arg0);
        func_02032520(arg0, 0x302);
    }
    func_02030cb8(arg0);
    if (func_02023aa0(arg0, 0, 1) != 0) {
        var_r0 = 1;
    } else if (func_020309fc(arg0, 0) != 0) {
        var_r0 = 1;
    } else if (func_02030898(arg0, 0) != 0) {
        var_r0 = 1;
    } else if (temp_r0 != 0) {
        var_r0 = 0;
    } else {
        func_0202ad90(arg0);
        func_020313c8(arg0);
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        return;
    }
    func_0204d7a4(arg0);
}
