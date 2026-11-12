/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020676e4(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK data_02152bf8;
extern M2C_UNK data_02152c44;
extern M2C_UNK data_02152cf8;

M2C_UNK *func_02074d48(void) {
    if (!(M2C_FIELD(&data_02152bf8, s32 *, 0xFC) & 8)) {
        func_020676e4(&data_02152c44, &data_02152cf8);
        M2C_FIELD(&data_02152bf8, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_02152bf8, s32 *, 0xFC) | 8);
    }
    return &data_02152cf8;
}
