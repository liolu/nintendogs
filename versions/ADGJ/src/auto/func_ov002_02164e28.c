/* compiler: 1.2/base */
/* func_ov003_0216a3b4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202fdf4(u8 *p);
extern u8 func_0202eec4(u8 *p);
extern void func_02037070(u8 *p, s32 v);

void func_ov002_02164e28(u8 *p) {
    *(s16 *) (p + 0x150) = 0x1aa;
    func_0202fdf4(p);
    func_0202eec4(p);
    func_02037070(p, 1);
}
