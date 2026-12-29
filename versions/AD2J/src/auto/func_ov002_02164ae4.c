/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168c2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202fdf4(s32 p);
extern void func_0202eec4(s32 p);
extern void func_02037070(s32 p, s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02164ae4(s32 param_1) {
    *(u16 *) ((u32) ((u8 *) param_1 + 256) + 0x50) = 0x1b7;
    SwapByte(13, (u8 *) (param_1 + 0xac));
    SwapByte(3, (u8 *) (param_1 + 0xaa));
    func_0202fdf4(param_1);
    func_0202eec4(param_1);
    func_02037070(param_1, 3);
}
