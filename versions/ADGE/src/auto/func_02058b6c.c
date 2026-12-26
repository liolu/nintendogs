/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058e8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(s32 a);
extern u8 func_02025690(s32 a);

u8 func_02058b6c(s32 param_1) {
    u8 uVar1;
    u8 *r;
    u32 v;

    *(u16 *) ((u8 *) param_1 + 256 + 82) = 250;
    r                                    = (u8 *) param_1 + 151;
    v                                    = 1;
    *(u8 *) (r)                          = (u8) (v);
    func_02026b9c(param_1);
    uVar1 = func_02025690(param_1);
    return uVar1;
}
