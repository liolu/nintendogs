/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ee28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202db94(u8 *p, s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216cec8(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 82) = 0x25d;
    SwapByte(9, param_1 + 152);
    SwapByte(4, param_1 + 151);
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202db94(param_1, 6);
}
