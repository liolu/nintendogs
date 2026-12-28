/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020d6dd0(s32 arg0) {
    if ((u32) arg0 < 0x29U) {
        return *((M2C_UNK *) ((s8 *) &data_02146ae0 + (arg0 * 4)));
    }
    if (((u32) arg0 >= 0x80U) && ((u32) arg0 < 0x84U)) {
        return *((M2C_UNK *) ((s8 *) &data_0214656c + ((arg0 - 0x80) * 4)));
    }
    if (arg0 == 0xFF) {
        return data_021464b8;
    }
    return (s32) &data_02146b84;
}
