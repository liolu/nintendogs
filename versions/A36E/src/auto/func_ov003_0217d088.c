/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028114(void *);
void func_ov003_0217fca8(void *, s32, s32, s32);

void func_ov003_0217d088(void *arg0) {
    s32 x;
    s64 v;
    s32 r;

    x = func_02028114(arg0);
    v = (s64) x * 26 + 0x800;
    r = (s32) (v >> 12);
    func_ov003_0217fca8(arg0, 5, 0xF4, -r);
}
