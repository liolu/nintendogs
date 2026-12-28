/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02090bb4(s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */

s32 func_020fc938(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02090bb4(M2C_FIELD(((arg0 * 0x294) + ((s32) data_0215be48) + (arg1 * 4)), s32 *, 0x2074), arg2, arg3,
                  ((s32) data_0215be48) + 0x48C8, 0x200);
    return ((s32) data_0215be48) + 0x48C8;
}
