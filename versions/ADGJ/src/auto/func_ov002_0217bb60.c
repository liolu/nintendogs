/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02031a64(void *);
M2C_UNK func_ov002_0217e348(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32);

void func_ov002_0217bb60(void *arg0) {
    s32 temp_r4;
    s32 temp_r0;
    s64 v;
    s32 a;
    s32 b;

    temp_r4 = func_02031a64(arg0);
    temp_r0 = func_02031a64(arg0);
    v       = (s64) temp_r0 * -0xD9 + 0x800;
    a       = (s32) (v >> 0xC);
    v       = (s64) temp_r4 * -0xA8 + 0x800;
    b       = (s32) (v >> 0xC);
    func_ov002_0217e348(arg0, 1, 0xEC, 0xB, 0x22, a, 0x23, 0x3E, b);
}
