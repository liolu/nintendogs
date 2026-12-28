/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028194(void *);
s32 func_020250fc(void *, s32, s32, s32);
s32 func_ov003_021752b8(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_020356ec(void *);
void func_0203e978(void *, s32);

void func_ov003_021751b4(void *arg0) {
    s32 r4;
    s32 v;
    s64 p;

    r4 = 1;
    v  = func_02028194(arg0);
    p  = (s64) v * -630 + 0x800;
    if (func_020250fc(arg0, 5, 0x11, (s32) (p >> 12)) != 0) {
        r4 = 0;
    }
    if (func_ov003_021752b8(arg0, 0x3B0, 0, 0x300, 1, 0, 1, r4, 0) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0203e978(arg0, 0x3B0);
}
