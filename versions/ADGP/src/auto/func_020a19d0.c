/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02071020(M2C_UNK);

s32 func_020a19d0(void) {
    s32 temp_r0;

    temp_r0 = func_02071020((s32) &data_02159110);
    if ((temp_r0 == 4) || (temp_r0 == 5) || (temp_r0 == 0x3E)) {
        return 1;
    }
    return 0;
}
