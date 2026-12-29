/* compiler: 1.2/base */
/* func_ov003_02187fb0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02022b38(u32 a);
extern void func_ov002_021852bc(u32 a, u32 b, u32 c, u32 d);
void func_ov002_02183d40(u8 *p) {
    u16 v    = *(u16 *) (p + 0x10a);
    u32 flag = v > 40;
    func_02022b38((u32) p);
    func_ov002_021852bc((u32) p, 5, 87, flag);
}
