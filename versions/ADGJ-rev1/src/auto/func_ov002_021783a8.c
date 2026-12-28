/* compiler: 1.2/base */
/* func_ov003_0217c6f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_02034f40(u8 *p);
s32 func_0202cd14(u8 *p, u32 a, u32 b, u32 c);
void func_0202f8a4(u8 *p);
void func_0203e2b8(u8 *p, s16 v);

void func_ov002_021783a8(u8 *param_1) {
    s32 iVar1;

    if (*(u16 *) (param_1 + 0x10a) <= 30) {
        return;
    }
    iVar1 = func_02034f40(param_1);
    iVar1 = func_0202cd14(param_1, 0, iVar1, 0);
    if (iVar1 == 0) {
        goto zero;
    }
    func_0203e2b8(param_1, (s16) 0x31f);
    return;
zero:
    func_0202f8a4(param_1);
}
