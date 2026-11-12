/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0214e69c;
extern M2C_UNK data_0214e778;
extern M2C_UNK func_02005c94;

void func_02003df8(s16 arg0) {
    M2C_FIELD(&data_0214e778, s16 *, 0)         = 0;
    M2C_FIELD(&data_0214e778, s16 *, 4)         = 1;
    M2C_FIELD(&data_0214e778, s16 *, 8)         = 0;
    M2C_FIELD(&data_0214e778, s16 *, 0xA)       = arg0;
    M2C_FIELD(&data_0214e778, M2C_UNK **, 0x10) = &func_02005c94;
    M2C_FIELD(&data_0214e778, s16 *, 0xE)       = 0;
    M2C_FIELD(&data_0214e69c, s16 *, 0)         = 0;
    M2C_FIELD(&data_0214e69c, s16 *, 4)         = 1;
    M2C_FIELD(&data_0214e69c, s16 *, 8)         = 0;
    M2C_FIELD(&data_0214e69c, s16 *, 0xA)       = arg0;
    M2C_FIELD(&data_0214e69c, M2C_UNK **, 0x10) = &func_02005c94;
    M2C_FIELD(&data_0214e69c, s16 *, 0xE)       = 0;
}
