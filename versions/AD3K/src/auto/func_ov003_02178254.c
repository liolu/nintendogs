/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020231f4(void *);
s32 func_0202015c(void *, s32, s32, s32);
s32 func_ov003_02178358(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0203074c(void *);
void func_020399d8(void *, s32);

void func_ov003_02178254(void *arg0) {
    s32 r4;
    s32 v;
    s64 p;

    r4 = 1;
    v  = func_020231f4(arg0);
    p  = (s64) v * -630 + 0x800;
    if (func_0202015c(arg0, 5, 0x11, (s32) (p >> 12)) != 0) {
        r4 = 0;
    }
    if (func_ov003_02178358(arg0, 0x3B0, 0, 0x300, 1, 0, 1, r4, 0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020399d8(arg0, 0x3B0);
}
