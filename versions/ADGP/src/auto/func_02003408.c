/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0214e69c;
extern M2C_UNK data_0214e778;
extern M2C_UNK data_0214f058;
extern M2C_UNK data_027c0000;

void func_02003408(void) {
    u16 temp_r4;

    temp_r4 = *(u16 *) 0x04000006;
    if (M2C_FIELD(&data_0214e778, M2C_UNK(**)(M2C_UNK *, u16), 0x14) != NULL) {
        M2C_FIELD(&data_0214e778, M2C_UNK(**)(M2C_UNK *, u16), 0x14)(&data_0214e778, temp_r4);
    }
    if (M2C_FIELD(&data_0214e69c, M2C_UNK(**)(M2C_UNK *, u16), 0x14) != NULL) {
        M2C_FIELD(&data_0214e69c, M2C_UNK(**)(M2C_UNK *, u16), 0x14)(&data_0214e69c, temp_r4);
    }
    if (M2C_FIELD(&data_0214f058, M2C_UNK(**)(M2C_UNK *, u16), 0x10) != NULL) {
        M2C_FIELD(&data_0214f058, M2C_UNK(**)(M2C_UNK *, u16), 0x10)(&data_0214f058, temp_r4);
    }
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 2);
}
