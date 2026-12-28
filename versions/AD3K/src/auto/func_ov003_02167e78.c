/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169dd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02020f04(int a);
extern void func_02020618(int a);
extern void func_0202f268(int a);
extern void func_ov003_02170e24(int a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02167e78(int param_1) {
    u32 v  = 0;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[41]  = v;
    SwapByte(7, (u8 *) (param_1 + 0x93));
    SwapByte(9, (u8 *) (param_1 + 0x98));
    func_02020f04(param_1);
    func_02020618(param_1);
    func_0202f268(param_1);
    func_ov003_02170e24(param_1);
}
