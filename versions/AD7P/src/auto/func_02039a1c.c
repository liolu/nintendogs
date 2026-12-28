/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020399ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02039a98(u8 *a, u32 b, u32 c, u32 d, u32 e, u32 f);

void func_02039a1c(u8 *param_1) {
    param_1[151] = 0;
    func_02039a98(param_1, 2, 12, 21, 7, 100);
}
