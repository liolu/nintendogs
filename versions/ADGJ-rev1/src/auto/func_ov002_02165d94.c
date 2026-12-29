/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169ed8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202647c(int a);
extern void func_0202554c(int a);
extern void func_0202d6f8(int a, int b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02165d94(int param_1) {
    u32 v  = 0x1a3;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[40]  = v;
    SwapByte(9, (u8 *) (param_1 + 0xac));
    SwapByte(3, (u8 *) (param_1 + 0xaa));
    func_0202647c(param_1);
    func_0202554c(param_1);
    func_0202d6f8(param_1, 0);
}
