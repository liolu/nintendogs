/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a790 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_020416fc(u8 *p);
extern void func_020302b4(u8 *p);
extern u8 func_0202f4d0(u8 *p);

u8 func_02063a50(u8 *param_1) {
    u16 t;
    t                               = func_020416fc(param_1);
    *(u16 *) (param_1 + 256 + 0x50) = t;
    *(u8 *) (param_1 + 0xac)        = 5;
    *(u8 *) (param_1 + 0xb1)        = 9;
    func_020302b4(param_1);
    return func_0202f4d0(param_1);
}
