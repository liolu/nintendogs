/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02066950(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK data_0214ecd8;
extern M2C_UNK data_0214ed24;
extern M2C_UNK data_0214edd8;

M2C_UNK *func_02073f94(void) {
    if (!(M2C_FIELD(&data_0214ecd8, s32 *, 0xFC) & 8)) {
        func_02066950(&data_0214ed24, &data_0214edd8);
        M2C_FIELD(&data_0214ecd8, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_0214ecd8, s32 *, 0xFC) | 8);
    }
    return &data_0214edd8;
}
