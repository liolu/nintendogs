/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02047c30(void *, s32);                 /* extern */
s32 func_ov002_0216f2a4(void *, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_ov002_02188f40(void *, M2C_UNK);       /* extern */

void func_ov002_0216b8e4(void *arg0) {
    u16 temp_r0;

    if (func_ov002_0216f2a4(arg0, 0, 0x1F1, 0x1F2, 0x1FD, 0x1FE, 0x64) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0xF4);
    if (((u32) temp_r0 >= 0x4FU) && ((u32) temp_r0 < 0x63U)) {
        func_02047c30(arg0, 0x437);
        return;
    }
    func_ov002_02188f40(arg0, 5);
}
