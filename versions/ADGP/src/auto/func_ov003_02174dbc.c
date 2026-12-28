/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02024f18(void *, s32, s32);
s32 func_02028124(void);
s32 func_0203567c(void *);
void func_0203e908(void *, s32);
s32 func_ov003_021752b8(void *, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_02174dbc(void *arg0) {
    s64 p;
    s32 x;

    x = func_02028124();
    p = (s64) x * 0x1EB + 0x800;
    func_02024f18(arg0, 1, -(s32) (p >> 12));
    if (func_ov003_021752b8(arg0, 0x3B0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0203e908(arg0, 0x3B0);
}
