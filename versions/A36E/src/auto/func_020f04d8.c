/* compiler: 1.2/base */
/* func_02113ee4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020eb2b4(s32 a, s32 b, s32 c, s32 d);

void func_020f04d8(u32 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    u8 *p;
    func_020eb2b4(16, param_2, param_3, param_4);
    *param_1              = 0;
    p                     = data_02154940;
    *(u32 *) (p + 0x3e54) = 1;
}
