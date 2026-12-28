/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028124(void *);
void func_ov003_02183d00(void *, s32, s32, s32);

void func_ov003_021810e0(void *arg0) {
    s32 x;
    s64 v;
    s32 r;

    x = func_02028124(arg0);
    v = (s64) x * 26 + 0x800;
    r = (s32) (v >> 12);
    func_ov003_02183d00(arg0, 5, 0xF4, -r);
}
