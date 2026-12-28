/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165078 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c1c(int a);
extern void func_020255b8(int a);
extern void func_02034208(int a);
extern void func_ov003_0216de44(int a);

void func_ov003_02164f98(int param_1) {
    u8 *b;
    b                               = (u8 *) param_1;
    *(u16 *) ((u32) (b + 256) + 82) = 0;
    b[152]                          = 9;
    func_02026c1c(param_1);
    func_020255b8(param_1);
    func_02034208(param_1);
    func_ov003_0216de44(param_1);
}
