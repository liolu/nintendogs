/* compiler: 1.2/base */
/* func_02044a30 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_0214a674;
extern void func_0209dbec(u32 a, u32 b, u32 c);
void func_0204dd4c(s16 p0, u32 p1) {
    u8 *b = data_0214a674;
    func_0209dbec(p1, (u32) (u8 *) (b + 0x1a0) + (s32) p0 * 0x85c, 0x85c);
}
