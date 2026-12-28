/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0201ffe8(void *, s32, s32);
s32 func_020231f4(void);
s32 func_0203074c(void *);
void func_020399d8(void *, s32);
s32 func_ov003_02178358(void *, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_02177e5c(void *arg0) {
    s64 p;
    s32 x;

    x = func_020231f4();
    p = (s64) x * 0x1EB + 0x800;
    func_0201ffe8(arg0, 1, -(s32) (p >> 12));
    if (func_ov003_02178358(arg0, 0x3B0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020399d8(arg0, 0x3B0);
}
