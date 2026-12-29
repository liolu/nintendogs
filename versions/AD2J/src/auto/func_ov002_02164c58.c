/* compiler: 1.2/base */
/* func_ov003_0216a1bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_0202fdf4(u8 *obj);
extern void func_0202eec4(u8 *obj);
extern void func_02037070(u8 *obj, u32 v);
void func_ov002_02164c58(u8 *obj) {
    *(u16 *) (obj + 256 + 0x50) = 0x1bb;
    func_0202fdf4(obj);
    func_0202eec4(obj);
    func_02037070(obj, 3);
}
