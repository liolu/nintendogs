/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200f8d0(void *arg0);
void func_02024e30(void *arg0, s32 arg1, u32 arg2);
s32 func_02028114(void);
s32 func_0203527c(void *arg0);
void func_020393f8(void *arg0);
void func_0203e4e8(void *arg0, s32 arg1);

void func_ov003_02179c20(void *arg0) {
    s32 t;
    s64 v;

    t = func_02028114();
    v = (s64) t * 0x5D + 0x800;
    func_02024e30(arg0, 0xB, (u32) (v >> 12));
    func_020393f8(arg0);
    if (func_0200f8d0(arg0) != 0) {
        return;
    }
    if (func_0203527c(arg0) == 0) {
        return;
    }
    func_0203e4e8(arg0, 0x354);
}
