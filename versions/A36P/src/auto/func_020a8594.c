/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_020038b8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020a85c4(s32, M2C_UNK);                /* extern */

s32 func_020a8594(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020038b8(arg0, 0x5C);
    func_020a85c4(temp_r0, 0);
    data_0215942c = (u16 *) temp_r0;
    return temp_r0;
}
