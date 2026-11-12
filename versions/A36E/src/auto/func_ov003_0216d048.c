/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov003_021707ec(void *, s32, s32, s32, s32, s32, s32);
void func_0203e4e8(void *, s32);
void func_ov003_0218a2d0(void *, s32);

void func_ov003_0216d048(void *arg0) {
    u16 temp_r0;

    if (func_ov003_021707ec(arg0, 1, 0x49, 0x4A, 0x4B, 0x4C, 0x64) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0xF4);
    if (((u32) temp_r0 >= 0x4FU) && ((u32) temp_r0 < 0x63U)) {
        func_0203e4e8(arg0, 0x438);
        return;
    }
    func_ov003_0218a2d0(arg0, 2);
}
