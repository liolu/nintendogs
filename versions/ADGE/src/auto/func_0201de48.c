/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201de58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern void func_02025ba0(u8 *p);
extern void func_0202bdcc(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);

void func_0201de48(u8 *param_1) {
    *(u16 *) ((u8 *) param_1 + 256 + 82) = 292;
    *(u8 *) (param_1 + 151)              = 4;
    func_02026b9c(param_1);
    func_02025ba0(param_1);
    func_0202bdcc(param_1);
    func_02023644(param_1, 0x27, 1);
}
