/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165704 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026aac(int a);
extern void func_02025548(int a);
extern void func_02034198(int a);
extern void func_ov003_0216dc60(int a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02165564(int param_1) {
    u32 v  = 0x13;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[41]  = v;
    SwapByte(5, (u8 *) (param_1 + 0x93));
    SwapByte(9, (u8 *) (param_1 + 0x98));
    func_02026aac(param_1);
    func_02025548(param_1);
    func_02034198(param_1);
    func_ov003_0216dc60(param_1);
}
