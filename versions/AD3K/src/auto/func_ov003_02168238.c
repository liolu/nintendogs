/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a198 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02021c7c(u8 *p);
extern void func_02020618(u8 *p);
extern void func_0202f268(u8 *p);
extern void func_0201e724(u8 *p, s32 a, s32 b);

static inline u32 SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
    return v;
}

void func_ov003_02168238(u8 *param_1) {
    *(u16 *) ((u32) ((u8 *) param_1 + 256) + 82) = 0x144;
    SwapByte(5, (u8 *) (param_1 + 147));
    func_02021c7c(param_1);
    func_02020618(param_1);
    func_0202f268(param_1);
    func_0201e724(param_1, 37, 1);
}
