/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020231f4(void *);
void func_0201ff10(void *, s32, s32);
void func_020348e8(void *);
s32 func_0200a9b0(void *);
s32 func_0203074c(void *);
void func_020399d8(void *, s32);

void func_ov003_021809d4(void *arg0) {
    s32 t;

    t = func_020231f4(arg0);
    func_0201ff10(arg0, 0xB, -(s32) ((((s64) t * 0x5D) + 0x800) >> 12));
    func_020348e8(arg0);
    if (func_0200a9b0(arg0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020399d8(arg0, 0x355);
}
