/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0214e69c;
extern M2C_UNK func_02005c94;

void func_02003c10(s16 arg0) {
    M2C_FIELD(&data_0214e69c, s16 *, 0)         = 0;
    M2C_FIELD(&data_0214e69c, s16 *, 4)         = 3;
    M2C_FIELD(&data_0214e69c, s16 *, 6)         = 1;
    M2C_FIELD(&data_0214e69c, s16 *, 8)         = 0;
    M2C_FIELD(&data_0214e69c, s16 *, 0xA)       = arg0;
    M2C_FIELD(&data_0214e69c, M2C_UNK **, 0x10) = &func_02005c94;
}
