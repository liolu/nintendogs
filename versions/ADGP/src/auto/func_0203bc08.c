/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0213a874;

s32 func_0203bc08(u32 arg0, s32 arg1) {
    if ((arg0 >= 0x4FU) && (arg0 < 0x63U)) {
        return (arg1 * 0xA) + M2C_FIELD(&data_0213a874, s32 *, 0x13C);
    }
    return (arg1 * 0xA) + *((M2C_UNK *) ((s8 *) &data_0213a874 + (arg0 * 4)));
}
