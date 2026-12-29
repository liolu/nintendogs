/* compiler: 1.2/base */
/* func_021122d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020ec3ac(u32, u8 *, u32);

void func_020f2c08(s32 param_1, u32 param_2) {
    u8 *b = (u8 *) data_021554e8;
    func_020ec3ac(*(u32 *) (b + param_1 * 660 + 0xa60), b + 0x14a8 + param_1 * 0x800, param_2);
}
