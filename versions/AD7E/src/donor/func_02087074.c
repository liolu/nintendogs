/* compiler: 1.2/base */
/* func_02086700 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02087918(u32 *a, u32 *b, u32 c);
extern s32 func_02086e64(u32 *p, u32 a, u32 b);

s32 func_02087074(u32 *param_1) {
    u8 *iStack_18;
    u32 out[2];
    u32 st[2];
    u32 iVar3;
    u32 uVar1;
    u32 iVar2;
    u32 t;

    iStack_18 = (u8 *) param_1[2];
    iVar3     = param_1[0xd];
    uVar1     = iVar3 * 8;
    if (uVar1 >= *(u32 *) (iStack_18 + 0x30)) {
        return 1;
    }
    st[0] = (u32) iStack_18;
    iVar2 = *(u32 *) (iStack_18 + 0x2c) + uVar1;
    st[1] = iVar2;
    func_02087918(st, out, 8);
    param_1[0xc] = out[0];
    t            = out[1];
    param_1[0xd] = t;
    param_1[0xe] = iVar3;
    return func_02086e64(param_1, 7, t);
}
