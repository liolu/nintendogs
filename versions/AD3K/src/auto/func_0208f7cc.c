/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020869ec(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020896c0(s32);                         /* extern */
M2C_UNK func_0208fdc4(s32, M2C_UNK);                /* extern */

s32 func_0208f7cc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020869ec(arg0, 0x24);
    func_0208fdc4(temp_r0, 4);
    func_020896c0(temp_r0 + 0x1C);
    return temp_r0;
}
