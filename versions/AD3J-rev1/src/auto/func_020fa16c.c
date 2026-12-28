/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207fc10(M2C_UNK *);                   /* extern */
M2C_UNK func_0207fd7c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02080568(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_020fa228;

void func_020fa16c(void) {
    if (data_02155994 != 0) {
        return;
    }
    func_02080568(&data_021559c8, &data_0215599c, 1);
    func_02080568(&data_021559b4, &data_02155998, 1);
    func_02080568(&data_021559a0, &data_02155990, 1);
    func_0207fd7c(&data_021559dc, &func_020fa228, 0, &data_02156070, 0x600, 0x18);
    func_0207fc10(&data_021559dc);
    data_02155994 = 1;
}
