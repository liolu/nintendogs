/* compiler: 1.2/base */
/* func_ov003_02167544 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(u8 *p);
extern u8 func_02025a2c(u8 *p);
extern void func_02020788(u8 *p);

void func_ov002_02163174(u8 *param_1) {
    *(u16 *) (param_1 + 256 + 0x50) = 0xce;
    func_02026b54(param_1);
    func_02025a2c(param_1);
    func_02020788(param_1);
}
