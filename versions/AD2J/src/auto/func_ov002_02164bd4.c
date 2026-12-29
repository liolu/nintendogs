/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168d18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202fdf4(int a);
extern void func_0202eec4(int a);
extern void func_02037070(int a, int b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02164bd4(int param_1) {
    u32 v  = 0x1a3;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[40]  = v;
    SwapByte(9, (u8 *) (param_1 + 0xac));
    SwapByte(3, (u8 *) (param_1 + 0xaa));
    func_0202fdf4(param_1);
    func_0202eec4(param_1);
    func_02037070(param_1, 0);
}
