/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020270ec(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02027568(M2C_UNK, s32);                /* extern */
M2C_UNK func_020275b0();                            /* extern */

void func_0211a010(M2C_UNK arg0, s32 arg1) {
    s32 temp_r5;
    s32 var_r5;

    var_r5 = arg1;
    func_020275b0();
    if (var_r5 > 0x4A) {
        var_r5 = 0x4A;
    } else if (var_r5 < 0x3D) {
        var_r5 = 0x3D;
    }
    temp_r5 = data_0214d490 * (var_r5 - data_0214d494);
    func_020270ec(arg0, 0x22);
    func_02027568(arg0, temp_r5);
}
