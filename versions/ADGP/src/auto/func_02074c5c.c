/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02074ce4(s32);                         /* extern */
extern M2C_UNK data_02152bf8;
extern M2C_UNK data_02152d58;

M2C_UNK *func_02074c5c(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_02152bf8, s32 *, 0xFC) & 0x80;
    if (temp_r0 == 0) {
        func_02074ce4(temp_r0);
        M2C_FIELD(&data_02152bf8, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_02152bf8, s32 *, 0xFC) | 0x80);
    }
    return &data_02152d58;
}
