/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200a9b0(void *);
void func_0201ff10(void *, s32, s32);
s32 func_020231f4(void *);
s32 func_0203074c(void *);
void func_020348e8(void *);
void func_020399d8(void *, s32);

void func_ov003_02180af0(void *arg0) {
    s32 temp_r0;
    s64 prod;

    temp_r0 = func_020231f4(arg0);
    prod    = (s64) temp_r0 * 0x5DLL + 0x800LL;
    func_0201ff10(arg0, 0xB, -(s32) ((u64) prod >> 12));
    func_020348e8(arg0);
    if (func_0200a9b0(arg0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020399d8(arg0, 0x354);
}
