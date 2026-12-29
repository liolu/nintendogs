/* compiler: 1.2/base */
/* func_ov003_02167544 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(u8 *p);
extern u8 func_0202f3a4(u8 *p);
extern void func_0202a100(u8 *p);

void func_ov002_02161fb4(u8 *param_1) {
    *(u16 *) (param_1 + 256 + 0x50) = 0xce;
    func_020304cc(param_1);
    func_0202f3a4(param_1);
    func_0202a100(param_1);
}
