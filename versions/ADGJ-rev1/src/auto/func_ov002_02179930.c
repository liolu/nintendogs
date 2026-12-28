/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200f86c(void *arg0);
void func_02024de8(void *arg0, s32 arg1, u32 arg2);
s32 func_020280ec(void);
s32 func_020351a0(void *arg0);
void func_020392c8(void *arg0);
void func_0203e2b8(void *arg0, s32 arg1);

void func_ov002_02179930(void *arg0) {
    s32 t;
    s64 v;

    t = func_020280ec();
    v = (s64) t * 0x5D + 0x800;
    func_02024de8(arg0, 0xB, (u32) (v >> 12));
    func_020392c8(arg0);
    if (func_0200f86c(arg0) != 0) {
        return;
    }
    if (func_020351a0(arg0) == 0) {
        return;
    }
    func_0203e2b8(arg0, 0x354);
}
