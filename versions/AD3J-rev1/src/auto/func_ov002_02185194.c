/* compiler: 1.2/base */
/* func_ov003_02186630 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_021852bc(u8 *p, u32 a, u32 b, u32 c);

void func_ov002_02185194(u8 *p) {
    u32 f = *(u16 *) (p + 0x10a) > 60;
    func_ov002_021852bc(p, 7, 0x7f, f);
}
