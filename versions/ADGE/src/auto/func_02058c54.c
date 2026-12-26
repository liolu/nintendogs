/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058f74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern u32 func_02025690(u8 *p);
extern void func_0202bdcc(u8 *p);

void func_02058c54(u8 *param_1) {
    u8 *t;
    u32 old;
    u32 v;
    *(u16 *) (param_1 + 256 + 82) = 246;
    t                             = param_1 + 151;
    v                             = 1;
    *(u8 *) (t)                   = (u8) (v);
    func_02026b9c(param_1);
    func_02025690(param_1);
    func_0202bdcc(param_1);
}
