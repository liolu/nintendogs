/* compiler: 1.2/base */
/* func_0208cf88 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u64 func_020b35c0(s16 *p, u32 a, u32 c);
extern u64 func_020b3490(u32 a, u32 b);
extern void func_020b3708(s16 *p, u32 b);
extern void func_0207f0d8(u32 a, u32 b);
extern u64 func_020b3670(s16 *p);

u32 func_020b3a64(s16 *param_1, u32 param_2, u32 param_3) {
    u32 uVar5;
    u32 uVar2;
    u32 uVar3;
    u32 one;
    u64 r;

    uVar5 = 0;
    if (param_2 != 0xffff) {
        r     = func_020b35c0(param_1, param_2, param_3);
        uVar5 = (u32) r;
        uVar2 = uVar5;
        uVar3 = (u32) (r >> 32);
        one   = 1;
        do {
            r     = func_020b3490(uVar2, uVar3);
            uVar3 = (u32) (r >> 32);
            func_020b3708(param_1, uVar3);
            func_0207f0d8(one, one);
            r     = func_020b3670(param_1);
            uVar3 = (u32) (r >> 32);
            uVar2 = (u32) *param_1;
        } while (uVar2 != 4);
    }
    return uVar5;
}
