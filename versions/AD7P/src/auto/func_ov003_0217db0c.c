/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200f950(void *);
void func_02024eb0(void *, s32, s32);
s32 func_02028194(void *);
s32 func_020356ec(void *);
void func_02039888(void *);
void func_0203e978(void *, s32);

void func_ov003_0217db0c(void *arg0) {
    s32 temp_r0;
    s64 prod;

    temp_r0 = func_02028194(arg0);
    prod    = (s64) temp_r0 * 0x5DLL + 0x800LL;
    func_02024eb0(arg0, 0xB, -(s32) ((u64) prod >> 12));
    func_02039888(arg0);
    if (func_0200f950(arg0) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0203e978(arg0, 0x354);
}
