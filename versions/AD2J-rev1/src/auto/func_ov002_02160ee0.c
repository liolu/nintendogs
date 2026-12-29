/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021652a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(int a);
extern void func_020254f0(int a);
extern void func_02033d7c(int a);
extern void func_02023610(int a, int b, int c);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02160ee0(int param_1) {
    u32 v  = 0x143;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[40]  = v;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    func_02026b54(param_1);
    func_020254f0(param_1);
    func_02033d7c(param_1);
    func_02023610(param_1, 0x25, 2);
}
