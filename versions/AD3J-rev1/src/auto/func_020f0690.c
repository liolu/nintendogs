/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02071fd4(M2C_UNK);

s32 func_020f0690(void) {
    if ((data_02154eec != 0) && (func_02071fd4((s32) &data_02154eec) == 0x7B)) {
        return 1;
    }
    return 0;
}
