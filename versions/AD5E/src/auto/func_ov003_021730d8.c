/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02024f08(void *, s32, u32);
s32 func_02028114(void *);
s32 func_ov003_02173518(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0203535c(void *);
void func_0203e5e8(void *, s32);

void func_ov003_021730d8(void *arg0) {
    s32 t;
    s64 x;

    t = func_02028114(arg0);
    x = (s64) t * 0x1EB + 0x800;
    func_02024f08(arg0, 1, (u32) (x >> 12));
    if (func_ov003_02173518(arg0, 0x3B0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (func_0203535c(arg0) == 0) {
        return;
    }
    func_0203e5e8(arg0, 0x3B0);
}
