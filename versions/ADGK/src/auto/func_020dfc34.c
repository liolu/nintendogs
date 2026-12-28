/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0206c2ec(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0206e76c(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020e11bc(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020e1250(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 data_0215dc30;
extern M2C_UNK data_0215dc34;
extern s32 data_0215dc80;

void func_020dfc34(void) {
    func_020e11bc(data_0215dc30, 1, 0, 0x1F40, 0, data_0215dc80);
    func_020e1250(0x39, 1, 0x3C, data_0215dc30);
    func_0206e76c(&data_0215dc34, 0x13, 0x7C);
    func_0206c2ec(&data_0215dc34, 0x40);
}
