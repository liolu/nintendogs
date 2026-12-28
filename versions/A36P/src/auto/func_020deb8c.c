/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02070b20(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02072fe4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020e0114(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020e01a8(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 data_0215ae30;
extern M2C_UNK data_0215ae34;
extern s32 data_0215ae80;

void func_020deb8c(void) {
    func_020e0114(data_0215ae30, 1, 0, 0x1F40, 0, data_0215ae80);
    func_020e01a8(0x39, 1, 0x3C, data_0215ae30);
    func_02072fe4(&data_0215ae34, 0x13, 0x7C);
    func_02070b20(&data_0215ae34, 0x40);
}
