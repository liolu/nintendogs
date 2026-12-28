/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021652c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(int a);
extern void func_02025538(int a);
extern void func_02033e78(int a);
extern void func_02023644(int a, int b, int c);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02163368(int param_1) {
    u32 v  = 0x143;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[41]  = v;
    SwapByte(5, (u8 *) (param_1 + 0x93));
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02033e78(param_1);
    func_02023644(param_1, 0x25, 2);
}
