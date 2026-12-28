/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200f8e0(void *);
void func_02024e40(void *, s32, s32);
s32 func_02028124(void *);
s32 func_0203567c(void *);
void func_02039818(void *);
void func_0203e908(void *, s32);

void func_ov003_0217dbec(void *arg0) {
    s32 temp_r0;
    s64 prod;

    temp_r0 = func_02028124(arg0);
    prod    = (s64) temp_r0 * 0x5DLL + 0x800LL;
    func_02024e40(arg0, 0xB, -(s32) ((u64) prod >> 12));
    func_02039818(arg0);
    if (func_0200f8e0(arg0) != 0) {
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0203e908(arg0, 0x354);
}
