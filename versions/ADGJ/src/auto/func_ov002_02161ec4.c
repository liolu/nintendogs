/* compiler: 1.2/base */
/* func_ov003_0216745c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(u32 p);
extern u8 func_0202ee68(u32 p);
extern void func_0202a100(u32 p);

void func_ov002_02161ec4(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0;
    func_020304cc((u32) param_1);
    func_0202ee68((u32) param_1);
    func_0202a100((u32) param_1);
}
