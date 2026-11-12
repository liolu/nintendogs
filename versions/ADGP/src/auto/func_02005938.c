/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02005d78(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02007c10();                            /* extern */
M2C_UNK func_02068b2c(s32, s16);                    /* extern */
extern M2C_UNK data_0214e69c;
extern M2C_UNK data_0214e778;

void func_02005938(void) {
    func_02005d78(&data_0214e778, 0);
    func_02005d78(&data_0214e69c, 1);
    func_02007c10();
    func_02068b2c(0x0400006C, M2C_FIELD(&data_0214e778, s16 *, 0x18));
    func_02068b2c(0x0400106C, M2C_FIELD(&data_0214e69c, s16 *, 0x18));
}
