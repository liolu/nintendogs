/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02070ff4(M2C_UNK);

s32 func_020a1c64(void) {
    s32 temp_r0;

    temp_r0 = func_02070ff4((s32) &data_02159994);
    if ((temp_r0 == 4) || (temp_r0 == 5) || (temp_r0 == 0x3E)) {
        return 1;
    }
    return 0;
}
