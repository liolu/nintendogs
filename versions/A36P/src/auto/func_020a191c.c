/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02070888(M2C_UNK);

s32 func_020a191c(void) {
    if ((data_021592ac != 0) && (func_02070888((s32) &data_021592ac) == 0x7B)) {
        return 1;
    }
    return 0;
}
