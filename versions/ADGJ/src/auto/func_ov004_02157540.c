/* compiler: 1.2/base */
/* func_ov005_0215cabc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02047c30(u8 *p, s16 v);
extern void func_ov004_02157580(u8 *p, u32 *q, u32 v);

void func_ov004_02157540(u8 *p) {
    if (*(u16 *) (p + 0x10a) > 200) {
        func_02047c30(p, 0x447);
    }
    func_ov004_02157580(p, (u32 *) (p + 0x39c), 0x2008);
}
