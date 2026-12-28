/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020231f4(void *);
void func_ov003_021869a0(void *, s32, s32, s32, s32, s32);

void func_ov003_02184328(void *arg0) {
    s32 x;
    s64 p;
    u64 y;
    s32 v;

    x = func_020231f4(arg0);
    p = (s64) x * 0x102;
    y = (u64) p + 0x800;
    v = (s32) (y >> 12);
    func_ov003_021869a0(arg0, 2, 0xEC, 0x1E, 0x31, 0 - v);
}
