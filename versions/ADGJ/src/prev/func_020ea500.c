/* compiler: 1.2/base */
/* func_021095c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020de14c(u32 a, u8 *b, s32 c, u32 d);

void func_020ea500(s32 *param_1) {
    *param_1 = *param_1 - 1;
    if (*param_1 < 0) {
        *(u32 *) (data_021554e8 + 0x34d4) = 1;
        return;
    }
    func_020de14c(2, (u8 *) param_1 + 0xf0, *param_1, 16);
}
