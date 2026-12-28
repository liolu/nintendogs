/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b214 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(int a);
extern void func_02025594(int a);
extern void func_0202d804(int a, int b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_021692b4(int param_1) {
    u32 v  = 0x218;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[41]  = v;
    SwapByte(9, (u8 *) (param_1 + 0x98));
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 0);
}
