/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207fbd4(M2C_UNK *);                   /* extern */
M2C_UNK func_0207fe08(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02080688(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_02090584;

void func_020904c8(void) {
    if (data_0215708c != 0) {
        return;
    }
    func_02080688(&data_021570d8, &data_02157094, 1);
    func_02080688(&data_021570b8, &data_02157090, 1);
    func_02080688(&data_02157098, &data_02157088, 1);
    func_0207fe08(&data_021570f8, &func_02090584, 0, &data_021577b8, 0x600, 0x18);
    func_0207fbd4(&data_021570f8);
    data_0215708c = 1;
}
