/* compiler: 1.2/base */
/* func_0207fe94 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215638c;
extern u32 func_0208134c(void);
extern void func_02081360(u32);
extern void func_020806dc(u32, u32 *);

u32 func_02080700(u32 *param_1) {
    u32 s;
    u32 cur;
    u32 r6;
    s   = func_0208134c();
    cur = *(u32 *) ((u8 *) &data_0215638c + 4);
    if (param_1[1] == 0) {
        param_1[2] = cur;
        param_1[3] = param_1[3] + 1;
        func_020806dc(cur, param_1);
        r6 = 1;
    } else if (param_1[1] == cur) {
        r6         = 1;
        param_1[3] = param_1[3] + 1;
    } else {
        r6 = 0;
    }
    func_02081360(s);
    return r6;
}
