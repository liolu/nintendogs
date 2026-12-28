/* compiler: 1.2/base */
/* func_021095c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020d97e4(u32 a, u8 *b, s32 c, u32 d);

void func_020e5f88(s32 *param_1) {
    *param_1 = *param_1 - 1;
    if (*param_1 < 0) {
        *(u32 *) (data_02154940 + 0x368c) = 1;
        return;
    }
    func_020d97e4(2, (u8 *) param_1 + 0xf0, *param_1, 16);
}
