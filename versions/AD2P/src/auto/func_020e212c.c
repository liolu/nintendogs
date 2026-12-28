/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207fae8(M2C_UNK *);                   /* extern */
M2C_UNK func_0207fc54(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02080440(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_020e21e8;

void func_020e212c(void) {
    if (data_0215b594 != 0) {
        return;
    }
    func_02080440(&data_0215b5c8, &data_0215b59c, 1);
    func_02080440(&data_0215b5b4, &data_0215b598, 1);
    func_02080440(&data_0215b5a0, &data_0215b590, 1);
    func_0207fc54(&data_0215b5dc, &func_020e21e8, 0, &data_0215bc70, 0x600, 0x18);
    func_0207fae8(&data_0215b5dc);
    data_0215b594 = 1;
}
