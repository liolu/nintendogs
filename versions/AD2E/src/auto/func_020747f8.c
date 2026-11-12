/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020672fc(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK data_02150e58;
extern M2C_UNK data_02150ea4;
extern M2C_UNK data_02150f58;

M2C_UNK *func_020747f8(void) {
    if (!(M2C_FIELD(&data_02150e58, s32 *, 0xFC) & 8)) {
        func_020672fc(&data_02150ea4, &data_02150f58);
        M2C_FIELD(&data_02150e58, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_02150e58, s32 *, 0xFC) | 8);
    }
    return &data_02150f58;
}
