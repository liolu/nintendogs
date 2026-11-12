/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028114(void *);
s32 func_0203535c();
s32 func_0203547c(void *, M2C_UNK);
M2C_UNK func_ov003_021794dc(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32);

void func_ov003_02179224(void *arg0) {
    s32 temp_r0;
    s64 v;

    func_ov003_021794dc(arg0, 0x18, 0x38, 1, 0, func_0203535c(), 0x13, 0x13);
    if (func_0203547c(arg0, 0x18) == 0) {
        return;
    }
    temp_r0                       = func_02028114(arg0);
    v                             = (s64) temp_r0 * -0x40 + 0x800;
    M2C_FIELD(arg0, s32 *, 0x25C) = (s32) (v >> 0xC);
    M2C_FIELD(arg0, s32 *, 0x264) = (s32) (0 - (M2C_FIELD(arg0, s32 *, 0x25C) * 0x10));
}
