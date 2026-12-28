/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a98c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02037d84(u8 *p);
extern void func_0202693c(u8 *p);
extern void func_02025b58(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);

void func_0205a2d4(u8 *param_1) {
    u32 uVar1;

    uVar1                      = func_02037d84(param_1);
    *(u16 *) (param_1 + 0x150) = (u16) uVar1;
    param_1[0xac]              = 5;
    param_1[0xb1]              = 9;
    func_0202693c(param_1);
    func_02025b58(param_1);
    func_02023610(param_1, 0x3e, 1);
}
