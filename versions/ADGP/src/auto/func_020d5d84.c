/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

extern s32 data_02144188;
extern M2C_UNK data_0214423c;
extern M2C_UNK data_021447b0;
extern M2C_UNK data_02144854;

s32 func_020d5d84(s32 arg0) {
    if ((u32) arg0 < 0x29U) {
        return *((M2C_UNK *) ((s8 *) &data_021447b0 + (arg0 * 4)));
    }
    if (((u32) arg0 >= 0x80U) && ((u32) arg0 < 0x84U)) {
        return *((M2C_UNK *) ((s8 *) &data_0214423c + ((arg0 - 0x80) * 4)));
    }
    if (arg0 == 0xFF) {
        return data_02144188;
    }
    return (s32) &data_02144854;
}
