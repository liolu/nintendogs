/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165098 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(int a);
extern void func_02025538(int a);
extern void func_02033e78(int a);
extern void func_ov003_0216bfe4(int a);

void func_ov003_02163138(int param_1) {
    u8 *b;
    b                               = (u8 *) param_1;
    *(u16 *) ((u32) (b + 256) + 82) = 0;
    b[152]                          = 9;
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02033e78(param_1);
    func_ov003_0216bfe4(param_1);
}
