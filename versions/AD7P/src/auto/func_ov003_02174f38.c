/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02024f88(void *, s32, u32);
s32 func_02028194(void *);
s32 func_ov003_02175378(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_020356ec(void *);
void func_0203e978(void *, s32);

void func_ov003_02174f38(void *arg0) {
    s32 t;
    s64 x;

    t = func_02028194(arg0);
    x = (s64) t * 0x1EB + 0x800;
    func_02024f88(arg0, 1, (u32) (x >> 12));
    if (func_ov003_02175378(arg0, 0x3B0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0203e978(arg0, 0x3B0);
}
