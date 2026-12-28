/* compiler: 1.2/base */
/* func_0208cf88 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u64 func_0208ca38(s16 *p, u32 a, u32 c);
extern u64 func_0208c908(u32 a, u32 b);
extern void func_0208cb80(s16 *p, u32 b);
extern void func_0207f0d8(u32 a, u32 b);
extern u64 func_0208cae8(s16 *p);

u32 func_0208cedc(s16 *param_1, u32 param_2, u32 param_3) {
    u32 uVar5;
    u32 uVar2;
    u32 uVar3;
    u32 one;
    u64 r;

    uVar5 = 0;
    if (param_2 != 0xffff) {
        r     = func_0208ca38(param_1, param_2, param_3);
        uVar5 = (u32) r;
        uVar2 = uVar5;
        uVar3 = (u32) (r >> 32);
        one   = 1;
        do {
            r     = func_0208c908(uVar2, uVar3);
            uVar3 = (u32) (r >> 32);
            func_0208cb80(param_1, uVar3);
            func_0207f0d8(one, one);
            r     = func_0208cae8(param_1);
            uVar3 = (u32) (r >> 32);
            uVar2 = (u32) *param_1;
        } while (uVar2 != 4);
    }
    return uVar5;
}
