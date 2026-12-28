/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_02007568(s32, s32);

s32 func_ov006_02165854(s32 arg0, s32 arg1) {
    func_02007568(2, arg0);
    return M2C_FIELD((M2C_FIELD(M2C_FIELD((data_ov006_021690c0 + (arg0 * 4)), void **, 0x68), s32 *, 0x2C) + (arg1 * 4)),
                     s32 *, 0x3C);
}
