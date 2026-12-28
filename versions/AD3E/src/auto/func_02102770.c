/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020fbde0(s32, s32, M2C_UNK);           /* extern */

void func_02102770(s32 arg0, M2C_UNK arg1) {
    func_020fbde0(M2C_FIELD(((arg0 * 0x294) + ((s32) data_02159eb4)), s32 *, 0x1DF4),
                  ((s32) data_02159eb4) + 0x283C + (arg0 << 0xB), arg1);
}
