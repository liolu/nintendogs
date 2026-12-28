/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020b0494(M2C_UNK, M2C_UNK);

s32 func_020941bc(s32 arg0, s32 arg1) {
    func_020b0494(data_0214f2c0, 0x280);
    return (s32) M2C_FIELD(((arg0 * 0x24) + data_0214f2c0 + (arg1 * 2)), s16 *, 0x20);
}
