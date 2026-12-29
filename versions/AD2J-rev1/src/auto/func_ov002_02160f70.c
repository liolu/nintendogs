/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165338 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_02033d7c(u8 *p);
extern void func_02023610(u8 *p, s32 a, s32 b);

static inline u32 SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
    return v;
}

void func_ov002_02160f70(u8 *param_1) {
    *(u16 *) ((u32) ((u8 *) param_1 + 256) + 0x50) = 0x144;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    func_02026b54(param_1);
    func_020254f0(param_1);
    func_02033d7c(param_1);
    func_02023610(param_1, 37, 1);
}
