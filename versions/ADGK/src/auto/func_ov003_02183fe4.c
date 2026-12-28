/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020231f4(void *);
void func_ov003_02186c04(void *, s32, s32, s32);

void func_ov003_02183fe4(void *arg0) {
    s32 x;
    s64 v;
    s32 r;

    x = func_020231f4(arg0);
    v = (s64) x * 26 + 0x800;
    r = (s32) (v >> 12);
    func_ov003_02186c04(arg0, 5, 0xF4, -r);
}
