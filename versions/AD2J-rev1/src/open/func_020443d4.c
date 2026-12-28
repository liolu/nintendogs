/* compiler: 1.2/base */
/* func_02044a30 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_0214b484;
extern void func_0206dfd4(u32 a, u32 b, u32 c);
void func_020443d4(s16 p0, u32 p1) {
    u8 *b = data_0214b484;
    func_0206dfd4(p1, (u32) (u8 *) (b + 0x1a0) + (s32) p0 * 0x85c, 0x85c);
}
