/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02024f18(void *, s32, u32);
s32 func_02028124(void *);
s32 func_ov003_021752b8(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0203567c(void *);
void func_0203e908(void *, s32);

void func_ov003_02174e78(void *arg0) {
    s32 t;
    s64 x;

    t = func_02028124(arg0);
    x = (s64) t * 0x1EB + 0x800;
    func_02024f18(arg0, 1, (u32) (x >> 12));
    if (func_ov003_021752b8(arg0, 0x3B0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0203e908(arg0, 0x3B0);
}
