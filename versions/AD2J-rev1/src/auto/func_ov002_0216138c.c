/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164f78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202643c(int a);
extern void func_020254f0(int a);
extern void func_02033d7c(int a);
extern void func_ov002_02169b30(int a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0216138c(int param_1) {
    u32 v  = 0;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[40]  = v;
    SwapByte(7, (u8 *) (param_1 + 0xac));
    SwapByte(9, (u8 *) (param_1 + 0xb1));
    func_0202643c(param_1);
    func_020254f0(param_1);
    func_02033d7c(param_1);
    func_ov002_02169b30(param_1);
}
