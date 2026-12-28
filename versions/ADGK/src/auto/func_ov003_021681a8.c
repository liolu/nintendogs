/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a108 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02021c7c(int a);
extern void func_02020618(int a);
extern void func_0202f268(int a);
extern void func_0201e724(int a, int b, int c);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_021681a8(int param_1) {
    u32 v  = 0x143;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[41]  = v;
    SwapByte(5, (u8 *) (param_1 + 0x93));
    func_02021c7c(param_1);
    func_02020618(param_1);
    func_0202f268(param_1);
    func_0201e724(param_1, 0x25, 2);
}
