/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e4b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


extern void func_02025ec4(u8 *p);
extern void func_020259c0(u8 *p);
extern void func_02033e78(u8 *p);
extern s32 func_02028114(u8 *p);

static inline void SwapByte(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

void func_ov003_0216c554(u8 *param_1)
{
    s32 v;

    *(u16 *)(param_1 + 0x152) = 372;
    SwapByte(5, param_1 + 147);
    func_02025ec4(param_1);
    func_020259c0(param_1);
    func_02033e78(param_1);
    v = func_02028114(param_1);
    *(s32 *)(param_1 + 0x25c) = ((s32)(((s64)(v) * (-84) + 0x800) >> 12));
    *(s32 *)(param_1 + 0x264) = *(volatile s32 *)(param_1 + 0x25c) * -12;
}
