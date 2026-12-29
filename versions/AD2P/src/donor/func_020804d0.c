/* compiler: 1.2/base */
/* func_0207fe94 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02155c18;
extern u32 func_0208112c(void);
extern void func_02081140(u32);
extern void func_020804ac(u32, u32 *);

u32 func_020804d0(u32 *param_1) {
    u32 s;
    u32 cur;
    u32 r6;
    s   = func_0208112c();
    cur = *(u32 *) ((u8 *) &data_02155c18 + 8);
    if (param_1[1] == 0) {
        param_1[1] = cur;
        param_1[2] = param_1[2] + 1;
        func_020804ac(cur, param_1);
        r6 = 1;
    } else if (param_1[1] == cur) {
        r6         = 1;
        param_1[2] = param_1[2] + 1;
    } else {
        r6 = 0;
    }
    func_02081140(s);
    return r6;
}
