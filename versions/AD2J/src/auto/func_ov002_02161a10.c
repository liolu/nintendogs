/* compiler: 1.2/base */
/* func_ov003_02166754 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(u8 *p);
extern u8 func_0202ee68(u8 *p);
extern void func_0202a100(u8 *p);

void func_ov002_02161a10(u8 *p) {
    *(s16 *) (p + 0x150) = 0x22f;
    func_020304cc(p);
    func_0202ee68(p);
    func_0202a100(p);
}
