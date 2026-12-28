/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028124();
M2C_UNK func_ov003_02183a9c(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);

void func_ov003_02182ee4(void *arg0) {
    s32 r;
    s64 v;

    r = func_02028124();
    v = (s64) r * 0x102 + 0x800;
    func_ov003_02183a9c(arg0, 3, 0xF2, 0x1E, 0x31, 0 - (s32) (v >> 0xC));
}
