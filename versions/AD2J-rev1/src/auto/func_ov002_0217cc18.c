/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020280ec();
M2C_UNK func_ov002_0217f9ec(void *, M2C_UNK, M2C_UNK, s32);

void func_ov002_0217cc18(void *arg0) {
    s32 r;
    s64 v;

    r = func_020280ec();
    v = (s64) r * 0x1A + 0x800;
    func_ov002_0217f9ec(arg0, 2, 0xF1, 0 - (s32) (v >> 0xC));
}
