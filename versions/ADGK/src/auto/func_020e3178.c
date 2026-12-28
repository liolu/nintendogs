/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207ac34(M2C_UNK *);                   /* extern */
M2C_UNK func_0207ae68(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_0207b6e8(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_020e3234;

void func_020e3178(void) {
    if (data_0215e534 != 0) {
        return;
    }
    func_0207b6e8(&data_0215e580, &data_0215e53c, 1);
    func_0207b6e8(&data_0215e560, &data_0215e538, 1);
    func_0207b6e8(&data_0215e540, &data_0215e530, 1);
    func_0207ae68(&data_0215e5a0, &func_020e3234, 0, &data_0215ec60, 0x600, 0x18);
    func_0207ac34(&data_0215e5a0);
    data_0215e534 = 1;
}
