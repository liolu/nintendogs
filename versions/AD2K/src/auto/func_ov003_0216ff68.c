/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02171ec8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028bf4(u8 *p, s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216ff68(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 82) = 0x25d;
    SwapByte(9, param_1 + 152);
    SwapByte(4, param_1 + 151);
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 6);
}
