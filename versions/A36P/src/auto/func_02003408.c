/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02003408(void) {
    u16 temp_r4;

    temp_r4 = *(u16 *) 0x04000006;
    if (M2C_FIELD(&data_0214e858, M2C_UNK(**)(M2C_UNK *, u16), 0x14) != NULL) {
        M2C_FIELD(&data_0214e858, M2C_UNK(**)(M2C_UNK *, u16), 0x14)(&data_0214e858, temp_r4);
    }
    if (M2C_FIELD(&data_0214e77c, M2C_UNK(**)(M2C_UNK *, u16), 0x14) != NULL) {
        M2C_FIELD(&data_0214e77c, M2C_UNK(**)(M2C_UNK *, u16), 0x14)(&data_0214e77c, temp_r4);
    }
    if (M2C_FIELD(&data_0214f138, M2C_UNK(**)(M2C_UNK *, u16), 0x10) != NULL) {
        M2C_FIELD(&data_0214f138, M2C_UNK(**)(M2C_UNK *, u16), 0x10)(&data_0214f138, temp_r4);
    }
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 2);
}
