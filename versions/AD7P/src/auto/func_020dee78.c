/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0207128c(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0207370c(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020e0400(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020e0494(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 data_0215ad10;
extern M2C_UNK data_0215ad14;
extern s32 data_0215ad60;

void func_020dee78(void) {
    func_020e0400(data_0215ad10, 1, 0, 0x1F40, 0, data_0215ad60);
    func_020e0494(0x39, 1, 0x3C, data_0215ad10);
    func_0207370c(&data_0215ad14, 0x13, 0x7C);
    func_0207128c(&data_0215ad14, 0x40);
}
