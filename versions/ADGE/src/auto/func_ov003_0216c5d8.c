/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e538 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02025ec4(u8 *p);
extern void func_020259c0(u8 *p);
extern void func_02033e78(u8 *p);
extern s32 func_02028114(u8 *p);

void func_ov003_0216c5d8(u8 *param_1)
{
    s32 uVar1;

    *(s16 *)(param_1 + 0x152) = 0x173;
    {
        u8 *q = param_1 + 0x93;
        u32 five = 5;
        *(u8 *)(q) = (u8)(five);
    }
    func_02025ec4(param_1);
    func_020259c0(param_1);
    func_02033e78(param_1);
    uVar1 = func_02028114(param_1);
    *(u32 *)(param_1 + 0x25c) = (u32)(((s64)uVar1 * (s64)-80 + 0x800) >> 12);
    *(s32 *)(param_1 + 0x264) = *(s32 *)(param_1 + 0x25c) * -16;
}
