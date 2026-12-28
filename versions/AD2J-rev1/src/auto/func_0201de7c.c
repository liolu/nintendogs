/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201de58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(u8 *p);
extern void func_02025b58(u8 *p);
extern void func_0202bd84(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);

void func_0201de7c(u8 *param_1) {
    *(u16 *) ((u8 *) param_1 + 256 + 0x50) = 292;
    *(u8 *) (param_1 + 0xb0)               = 4;
    func_02026b54(param_1);
    func_02025b58(param_1);
    func_0202bd84(param_1);
    func_02023610(param_1, 0x27, 1);
}
