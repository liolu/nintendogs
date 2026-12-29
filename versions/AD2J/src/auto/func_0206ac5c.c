/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020b0088(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_0206ac5c(void) {
    s32 sp0;

    func_020b0088((s32) &data_0214afc8, (s32) &sp0, 0);
    if ((sp0 & ~0xFF000000) == 0x46494E) {
        return sp0 & 0xF0000000;
    }
    return 0;
}
