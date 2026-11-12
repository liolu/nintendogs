/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020fc7c8(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_02148aac;
extern M2C_UNK data_02148abc;
extern M2C_UNK data_02148acc;
extern M2C_UNK data_02148ad0;
extern void *data_0215bca8;

void func_02113d38(void) {
    M2C_FIELD(data_0215bca8, s32 *, 0xC838) = 3;
    M2C_FIELD(data_0215bca8, s32 *, 0xC83C) = 0;
    func_020fc7c8(0x10, &data_02148aac, &data_02148abc, &data_02148acc, &data_02148ad0);
}
