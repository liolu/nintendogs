/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020399a4(void *);
M2C_UNK func_0203e5e8(void *, s32);
M2C_UNK func_020a5a1c(M2C_UNK, s8);
s32 func_020a5fcc();
s32 func_ov003_021728e4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);

void func_ov003_02170ab8(void *arg0) {
    u16 temp_r0;
    u8 *p;
    s32 zero;

    if (func_ov003_021728e4(arg0, 1, 0x51, 0x52, 0x53, 0x54, 0x64) == 0) {
        return;
    }
    if (func_020399a4(arg0) != 0) {
        p                   = (u8 *) func_020a5fcc() + 0x88;
        zero                = 0;
        *(s32 *) (p + 0x6C) = zero;
        func_020a5a1c(2, M2C_FIELD(arg0, s8 *, 0x88));
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0xF4);
    if (((u32) temp_r0 >= 0x4FU) && ((u32) temp_r0 < 0x63U)) {
        func_0203e5e8(arg0, 0x438);
        return;
    }
    func_0203e5e8(arg0, 0xB);
}
