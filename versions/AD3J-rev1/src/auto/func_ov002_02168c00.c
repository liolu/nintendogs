/* compiler: 1.2/base */
/* func_ov003_021698bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026b54(u8 *obj);
extern void func_020254f0(u8 *obj);
extern void func_0202d6f8(u8 *obj, u32 v);
void func_ov002_02168c00(u8 *obj) {
    *(u16 *) (obj + 256 + 0x50) = 0x214;
    func_02026b54(obj);
    func_020254f0(obj);
    func_0202d6f8(obj, 0);
}
