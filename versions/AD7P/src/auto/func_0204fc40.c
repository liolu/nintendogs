/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202fdec(M2C_UNK);                         /* extern */
s32 func_020365e8();                                /* extern */
M2C_UNK func_0203e978(M2C_UNK, s32);                /* extern */
s32 func_02044a2c();                                /* extern */

s32 func_0204fc40(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020365e8();
    if (!(func_02044a2c() & 0x40)) {
        return func_0202fdec(arg0);
    }
    if (temp_r4 == 0) {
        return 0;
    }
    func_0203e978(arg0, 0x2FD);
    return 1;
}
