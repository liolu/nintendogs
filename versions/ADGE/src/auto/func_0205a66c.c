/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a98c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02037fb8(u8 *p);
extern void func_02026984(u8 *p);
extern void func_02025ba0(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);

void func_0205a66c(u8 *param_1) {
    u32 uVar1;

    uVar1                      = func_02037fb8(param_1);
    *(u16 *) (param_1 + 0x152) = (u16) uVar1;
    param_1[147]               = 5;
    param_1[152]               = 9;
    func_02026984(param_1);
    func_02025ba0(param_1);
    func_02023644(param_1, 0x3e, 1);
}
