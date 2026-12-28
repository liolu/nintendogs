/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020919e8(s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */

s32 func_020fd9b0(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020919e8(M2C_FIELD(((arg0 * 0x294) + ((s32) data_0215ec98) + (arg1 * 4)), s32 *, 0x2078), arg2, arg3,
                  ((s32) data_0215ec98) + 0x48cc, 0x200);
    return ((s32) data_0215ec98) + 0x48cc;
}
