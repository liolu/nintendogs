/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164544 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020303cc(int a);
extern void func_0202ee68(int a);
extern void func_0203d6f4(int a);
extern void func_ov002_0216884c(int a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0216017c(int param_1) {
    u32 v  = 0x13;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[40]  = v;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    SwapByte(9, (u8 *) (param_1 + 0xb1));
    func_020303cc(param_1);
    func_0202ee68(param_1);
    func_0203d6f4(param_1);
    func_ov002_0216884c(param_1);
}
