/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201de58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(u8 *p);
extern void func_0202f4d0(u8 *p);
extern void func_020356fc(u8 *p);
extern void func_0202cf88(u8 *p, u32 a, u32 b);

void func_020277f4(u8 *param_1) {
    *(u16 *) ((u8 *) param_1 + 256 + 0x50) = 292;
    *(u8 *) (param_1 + 0xb0)               = 4;
    func_020304cc(param_1);
    func_0202f4d0(param_1);
    func_020356fc(param_1);
    func_0202cf88(param_1, 0x27, 1);
}
