/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020aac6c(s32 arg0) {
    if ((u32) arg0 < 0x29U) {
        return *((M2C_UNK *) ((s8 *) &data_021411b8 + (arg0 * 4)));
    }
    if (((u32) arg0 >= 0x80U) && ((u32) arg0 < 0x84U)) {
        return *((M2C_UNK *) ((s8 *) &data_02140c44 + ((arg0 - 0x80) * 4)));
    }
    if (arg0 == 0xFF) {
        return data_02140b90;
    }
    return (s32) &data_0214125c;
}
