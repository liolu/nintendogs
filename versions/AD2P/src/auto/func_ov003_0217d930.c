/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028124(void *);
void func_02024e40(void *, s32, s32);
void func_02039818(void *);
s32 func_0200f8e0(void *);
s32 func_0203567c(void *);
void func_0203e908(void *, s32);

void func_ov003_0217d930(void *arg0) {
    s32 t;

    t = func_02028124(arg0);
    func_02024e40(arg0, 0xB, -(s32) ((((s64) t * 0x5D) + 0x800) >> 12));
    func_02039818(arg0);
    if (func_0200f8e0(arg0) != 0) {
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0203e908(arg0, 0x355);
}
