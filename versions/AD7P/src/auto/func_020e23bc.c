/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207fbd4(M2C_UNK *);                   /* extern */
M2C_UNK func_0207fe08(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02080688(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_020e2478;

void func_020e23bc(void) {
    if (data_0215b614 != 0) {
        return;
    }
    func_02080688(&data_0215b660, &data_0215b61c, 1);
    func_02080688(&data_0215b640, &data_0215b618, 1);
    func_02080688(&data_0215b620, &data_0215b610, 1);
    func_0207fe08(&data_0215b680, &func_020e2478, 0, &data_0215bd40, 0x600, 0x18);
    func_0207fbd4(&data_0215b680);
    data_0215b614 = 1;
}
