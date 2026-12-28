/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020280ec(void *);
void func_02024de8(void *, s32, s32);
void func_020392c8(void *);
s32 func_0200f86c(void *);
s32 func_020351a0(void *);
void func_0203e2b8(void *, s32);

void func_ov002_02179788(void *arg0) {
    s32 t;

    t = func_020280ec(arg0);
    func_02024de8(arg0, 0xB, -(s32) ((((s64) t * 0x5D) + 0x800) >> 12));
    func_020392c8(arg0);
    if (func_0200f86c(arg0) != 0) {
        return;
    }
    if (func_020351a0(arg0) == 0) {
        return;
    }
    func_0203e2b8(arg0, 0x355);
}
