/* compiler: 1.2/base */
/* func_02122c20 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 func_021058cc(void);
extern void func_0209b3d0(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_020bbbe4(u32 *p0) {
    u32 v;
    v = p0[4];
    if (v != 0 && v != 1 && v != 2) {
        return;
    }
    func_0209b3d0(0x04001050, 0, 4, p0[0], 16 - p0[0]);
}
