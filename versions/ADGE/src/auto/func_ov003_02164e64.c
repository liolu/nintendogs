/* compiler: 1.2/base */
/* func_ov003_02166dc4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026b9c(u8 *p);
extern u8 func_02025538(u8 *p);
extern void func_02020758(u8 *p);
void func_ov003_02164e64(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x23c;
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02020758(param_1);
}
