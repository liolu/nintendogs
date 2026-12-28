/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02003928(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020a894c(s32, M2C_UNK);                /* extern */

s32 func_020a891c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02003928(arg0, 0x5C);
    func_020a894c(temp_r0, 0);
    data_02159b14 = (u16 *) temp_r0;
    return temp_r0;
}
