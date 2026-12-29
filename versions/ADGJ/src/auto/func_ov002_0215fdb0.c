/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164178 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_0203d6f4(u8 *p);
extern void func_0202cf88(u8 *p, s32 a, s32 b);

static inline u32 SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
    return v;
}

void func_ov002_0215fdb0(u8 *param_1) {
    *(u16 *) ((u32) ((u8 *) param_1 + 256) + 0x50) = 0x144;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    func_020304cc(param_1);
    func_0202ee68(param_1);
    func_0203d6f4(param_1);
    func_0202cf88(param_1, 37, 1);
}
