/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a894 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_020416fc(u8 *p);
extern void func_020302b4(u8 *p);
extern s32 func_0202f4d0(u8 *p);

s32 func_02063b54(u8 *param_1) {
    u32 r;
    r                                      = func_020416fc(param_1);
    *(u16 *) ((u8 *) param_1 + 256 + 0x50) = (u16) r;
    *(u8 *) (param_1 + 0xb1)               = 9;
    func_020302b4(param_1);
    return func_0202f4d0(param_1);
}
