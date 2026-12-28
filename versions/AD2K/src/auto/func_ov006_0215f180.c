/* compiler: 1.2/base */
/* func_ov006_021610e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_ov006_0215f210(u8 *p, u32 a, u32 b);

void func_ov006_0215f180(u8 *param_1) {
    u32 *a1;
    u32 *b1;
    u32 n1;
    u32 n2;

    a1  = (u32 *) data_02151e84;
    n1  = *a1 * 0x10dcd + 1;
    *a1 = n1;
    b1  = (u32 *) data_02151e84;
    n2  = *b1 * 0x10dcd + 1;
    *b1 = n2;
    func_ov006_0215f210(param_1, (u16) ((((u32) (u16) n2) * 200) >> 16) == 0, (u16) ((((u32) (u16) n1) * 200) >> 16) == 0);
}
