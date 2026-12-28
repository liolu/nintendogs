/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200f8e0(void *arg0);
void func_02024e40(void *arg0, s32 arg1, u32 arg2);
s32 func_02028124(void);
s32 func_0203567c(void *arg0);
void func_02039818(void *arg0);
void func_0203e908(void *arg0, s32 arg1);

void func_ov003_0217dad8(void *arg0) {
    s32 t;
    s64 v;

    t = func_02028124();
    v = (s64) t * 0x5D + 0x800;
    func_02024e40(arg0, 0xB, (u32) (v >> 12));
    func_02039818(arg0);
    if (func_0200f8e0(arg0) != 0) {
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0203e908(arg0, 0x354);
}
