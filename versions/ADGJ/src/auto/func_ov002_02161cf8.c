/* compiler: 1.2/base */
/* func_ov003_021659d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(u8 *p);
extern void func_0202f3a4(u8 *p);
extern void func_0202a100(u8 *p);

void func_ov002_02161cf8(u8 *param_1) {
    *(s16 *) (param_1 + 0x150) = 0x220;
    func_020304cc(param_1);
    func_0202f3a4(param_1);
    func_0202a100(param_1);
}
