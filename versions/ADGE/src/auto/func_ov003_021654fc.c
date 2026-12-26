/* compiler: 1.2/base */
/* func_ov003_0216745c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u32 p);
extern u8 func_02025538(u32 p);
extern void func_02020758(u32 p);

void func_ov003_021654fc(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0;
    func_02026b9c((u32) param_1);
    func_02025538((u32) param_1);
    func_02020758((u32) param_1);
}
