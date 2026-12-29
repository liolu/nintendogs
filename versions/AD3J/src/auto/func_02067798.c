/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a1ee0(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_020a43a0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02068d04(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02068d98(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 data_0214a6a8;
extern M2C_UNK data_0214a6ac;
extern s32 data_0214a6f8;

void func_02067798(void) {
    func_02068d04(data_0214a6a8, 1, 0, 0x1F40, 0, data_0214a6f8);
    func_02068d98(0x39, 1, 0x3C, data_0214a6a8);
    func_020a43a0(&data_0214a6ac, 0x13, 0x7C);
    func_020a1ee0(&data_0214a6ac, 0x40);
}
