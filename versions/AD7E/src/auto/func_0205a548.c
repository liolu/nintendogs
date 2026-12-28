/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a868 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b1c(int a);
extern void func_02025c20(int a);
extern void func_020236c4(int a, int b, int c);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0205a548(int param_1) {
    u32 v  = 0x13;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[41]  = v;
    SwapByte(7, (u8 *) (param_1 + 0x93));
    SwapByte(9, (u8 *) (param_1 + 0x98));
    func_02026b1c(param_1);
    func_02025c20(param_1);
    func_020236c4(param_1, 0x37, 1);
}
