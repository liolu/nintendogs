/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02058ab8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020395f8(u8 *p);
extern u32 func_02027778(u32 v);
extern void func_0203e978(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u32 func_02058798(u8 *param_1, u32 param_2) {
    s32 iVar1 = func_020395f8(param_1);
    if (iVar1 == 0 && param_2 != 0) {
        u32 r = func_02027778(param_2);
        SwapByte(r, (u8 *) (param_1 + 0x8a));
        func_0203e978(param_1, 0x303);
        return 1;
    }
    return 0;
}
