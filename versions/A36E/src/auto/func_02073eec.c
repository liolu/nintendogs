/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02073f30(s32);                         /* extern */
extern M2C_UNK data_0214ecd8;
extern M2C_UNK data_0214ee08;

M2C_UNK *func_02073eec(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_0214ecd8, s32 *, 0xFC) & 0x80;
    if (temp_r0 == 0) {
        func_02073f30(temp_r0);
        M2C_FIELD(&data_0214ecd8, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_0214ecd8, s32 *, 0xFC) | 0x80);
    }
    return &data_0214ee08;
}
