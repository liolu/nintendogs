/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f894 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020266e8(u8 *p);
extern void func_02025964(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

static inline u32 SwapRet(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
    return v;
}

void func_ov003_0216d934(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 82) = 0x142;
    SwapByte(7, (u8 *) (param_1 + 147));
    SwapByte(5, (u8 *) (param_1 + 152));
    SwapByte(1, (u8 *) (param_1 + 171));
    func_020266e8(param_1);
    func_02025964(param_1);
    SwapRet(2, (u8 *) (param_1 + 178));
    return;
}
