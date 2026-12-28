/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0201ffe8(void *, s32, u32);
s32 func_020231f4(void *);
s32 func_ov003_02178358(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0203074c(void *);
void func_020399d8(void *, s32);

void func_ov003_02177f18(void *arg0) {
    s32 t;
    s64 x;

    t = func_020231f4(arg0);
    x = (s64) t * 0x1EB + 0x800;
    func_0201ffe8(arg0, 1, (u32) (x >> 12));
    if (func_ov003_02178358(arg0, 0x3B0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020399d8(arg0, 0x3B0);
}
