/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021652a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c1c(int a);
extern void func_020255b8(int a);
extern void func_02034208(int a);
extern void func_020236c4(int a, int b, int c);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_021651c8(int param_1) {
    u32 v  = 0x143;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[41]  = v;
    SwapByte(5, (u8 *) (param_1 + 0x93));
    func_02026c1c(param_1);
    func_020255b8(param_1);
    func_02034208(param_1);
    func_020236c4(param_1, 0x25, 2);
}
