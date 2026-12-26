/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164f78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02025e24(int a);
extern void func_02025538(int a);
extern void func_02033e78(int a);
extern void func_ov003_0216bfc4(int a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02163018(int param_1) {
    u32 v  = 0;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[41]  = v;
    SwapByte(7, (u8 *) (param_1 + 0x93));
    SwapByte(9, (u8 *) (param_1 + 0x98));
    func_02025e24(param_1);
    func_02025538(param_1);
    func_02033e78(param_1);
    func_ov003_0216bfc4(param_1);
}
