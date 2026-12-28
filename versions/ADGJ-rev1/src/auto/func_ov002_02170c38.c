/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02024ec0(void *, s32, u32);
s32 func_020280ec(void *);
s32 func_ov002_02171078(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_020351a0(void *);
void func_0203e2b8(void *, s32);

void func_ov002_02170c38(void *arg0) {
    s32 t;
    s64 x;

    t = func_020280ec(arg0);
    x = (s64) t * 0x1EB + 0x800;
    func_02024ec0(arg0, 1, (u32) (x >> 12));
    if (func_ov002_02171078(arg0, 0x3B0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (func_020351a0(arg0) == 0) {
        return;
    }
    func_0203e2b8(arg0, 0x3B0);
}
