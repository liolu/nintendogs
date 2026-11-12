/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206abd0(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0206b304(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_0214add4;
extern void *data_0214add8;
extern void *data_0214addc;

void func_02006018(void) {
    func_0206abd0(M2C_FIELD(data_0214addc, s32 *, 0x14), 0, 0xC00);
    func_0206b304(M2C_FIELD(data_0214add8, s32 *, 0xC), 0x1E0, 6);
    data_0214add4 = 1;
}
