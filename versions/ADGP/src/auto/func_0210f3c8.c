/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020fc66c(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020fcfa4();                            /* extern */
s32 func_02101558(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_02111a0c();                            /* extern */
s32 func_02111a28();                                /* extern */
M2C_UNK func_021130ac(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_021487c8;
extern void *data_0215bca8;

void func_0210f3c8(void *arg0) {
    if ((M2C_FIELD(data_0215bca8, s32 *, 0xBC) == 0xB) && (func_02111a28() == 0)) {
        return;
    }
    func_020fcfa4();
    func_02111a0c();
    func_020fc66c(0xE, &data_021487c8, 3);
    func_021130ac(3, M2C_FIELD(data_0215bca8, s32 *, 0x2354), 0, 0x800);
    M2C_FIELD(arg0, s32 *, 0x1C) = -0xFF;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x20) =
        func_02101558(0, 3, M2C_FIELD(data_0215bca8, s32 *, 0x2354), 5, 0xA, 0x16, 8, 0xE0, 0, 0xE0);
}
