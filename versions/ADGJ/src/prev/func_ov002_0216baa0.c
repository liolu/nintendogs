/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov002_0216f2a4(void *, s32, s32, s32, s32, s32, s32);
void func_02047c30(void *, s32);
void func_ov002_02188f40(void *, s32);

void func_ov002_0216baa0(void *arg0) {
    u16 temp_r0;

    if (func_ov002_0216f2a4(arg0, 1, 0x49, 0x4A, 0x4B, 0x4C, 0x64) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0xF4);
    if (((u32) temp_r0 >= 0x4FU) && ((u32) temp_r0 < 0x63U)) {
        func_02047c30(arg0, 0x437);
        return;
    }
    func_ov002_02188f40(arg0, 2);
}
