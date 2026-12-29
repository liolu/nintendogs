/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a98c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_020416fc(u8 *p);
extern void func_020302b4(u8 *p);
extern void func_0202f4d0(u8 *p);
extern void func_0202cf88(u8 *p, u32 a, u32 b);

void func_02063c4c(u8 *param_1) {
    u32 uVar1;

    uVar1                      = func_020416fc(param_1);
    *(u16 *) (param_1 + 0x150) = (u16) uVar1;
    param_1[0xac]              = 5;
    param_1[0xb1]              = 9;
    func_020302b4(param_1);
    func_0202f4d0(param_1);
    func_0202cf88(param_1, 0x3e, 1);
}
