/* compiler: 1.2/base */
/* func_ov003_0217b2bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_0203535c(u8 *p);
extern void func_ov003_021794dc(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern s32 func_0203547c(u8 *p, s32 v);
extern s32 func_02028114(u8 *p);

void func_ov003_0217935c(u8 *param_1) {
    s32 iVar1;
    s32 uVar2;
    iVar1 = func_0203535c(param_1);
    func_ov003_021794dc(param_1, 2, 38, 1, 1, iVar1, 19, 19);
    iVar1 = func_0203547c(param_1, 1);
    if (iVar1 != 0) {
        uVar2                      = func_02028114(param_1);
        *(s32 *) (param_1 + 0x25c) = ((s32) (((s64) (uVar2) * (-30) + 0x800) >> 12));
        *(s32 *) (param_1 + 0x264) = *(s32 *) (param_1 + 0x25c) * -18;
    }
}
