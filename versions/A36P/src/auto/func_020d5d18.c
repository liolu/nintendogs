/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020d5d18(s32 arg0) {
    if ((u32) arg0 < 0x29U) {
        return *((M2C_UNK *) ((s8 *) &data_02144884 + (arg0 * 4)));
    }
    if (((u32) arg0 >= 0x80U) && ((u32) arg0 < 0x84U)) {
        return *((M2C_UNK *) ((s8 *) &data_02144310 + ((arg0 - 0x80) * 4)));
    }
    if (arg0 == 0xFF) {
        return data_0214425c;
    }
    return (s32) &data_02144928;
}
