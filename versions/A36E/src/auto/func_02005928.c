/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02005d68(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02007c00();                            /* extern */
M2C_UNK func_02067d98(s32, s16);                    /* extern */
extern M2C_UNK data_0214ac1c;
extern M2C_UNK data_0214acf8;

void func_02005928(void) {
    func_02005d68(&data_0214acf8, 0);
    func_02005d68(&data_0214ac1c, 1);
    func_02007c00();
    func_02067d98(0x0400006C, M2C_FIELD(&data_0214acf8, s16 *, 0x18));
    func_02067d98(0x0400106C, M2C_FIELD(&data_0214ac1c, s16 *, 0x18));
}
