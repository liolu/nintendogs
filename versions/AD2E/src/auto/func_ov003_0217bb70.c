/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028114(void *);
void func_02024e30(void *, s32, s32);
void func_020394f8(void *);
s32 func_0200f8d0(void *);
s32 func_0203535c(void *);
void func_0203e5e8(void *, s32);

void func_ov003_0217bb70(void *arg0) {
    s32 t;

    t = func_02028114(arg0);
    func_02024e30(arg0, 0xB, -(s32) ((((s64) t * 0x5D) + 0x800) >> 12));
    func_020394f8(arg0);
    if (func_0200f8d0(arg0) != 0) {
        return;
    }
    if (func_0203535c(arg0) == 0) {
        return;
    }
    func_0203e5e8(arg0, 0x355);
}
