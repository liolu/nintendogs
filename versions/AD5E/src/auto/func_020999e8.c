/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207f5c8(M2C_UNK *);                   /* extern */
M2C_UNK func_0207f734(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_0207ff20(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_02099aa4;

void func_020999e8(void) {
    if (data_02154f2c != 0) {
        return;
    }
    func_0207ff20(&data_02154f60, &data_02154f34, 1);
    func_0207ff20(&data_02154f4c, &data_02154f30, 1);
    func_0207ff20(&data_02154f38, &data_02154f28, 1);
    func_0207f734(&data_02154f74, &func_02099aa4, 0, &data_02155608, 0x600, 0x18);
    func_0207f5c8(&data_02154f74);
    data_02154f2c = 1;
}
