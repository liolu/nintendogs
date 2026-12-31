/* compiler: 1.2/base */
/* func_020fc10c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212f6fc[];
extern u8 data_02143890[];
extern void func_020c6ab8(s32 *a);
extern void func_0208e568(u8 *a, s32 b, u8 *c, u32 d);
extern s32 func_020c6768(s32 *a, u8 *b);
extern u8 *func_02003844(u8 *p, s32 n);
extern void func_020c660c(s32 *a, u8 *b, s32 c);
extern void func_020c6720(s32 *a);

u32 func_020fc10c(u8 *param_1, s32 param_2) {
    u8 acStack_98[64];
    s32 aiStack_58[18];
    s32 iVar3;
    u32 uVar4;
    u8 *puVar5;
    s32 size;
    u32 uVar5;

    uVar5 = 0;
    func_020c6ab8(aiStack_58);
    uVar4 = *(u32 *) (data_0212f6fc + param_2 * 28 + 4);
    if (uVar4 != 0) {
        func_0208e568(acStack_98, 64, data_02143890, uVar4);
        iVar3 = func_020c6768(aiStack_58, acStack_98);
        if (iVar3 != 0) {
            size   = aiStack_58[9] - aiStack_58[8];
            puVar5 = func_02003844(param_1, size);
            uVar5  = (u32) puVar5;
            func_020c660c(aiStack_58, puVar5, size);
            func_020c6720(aiStack_58);
        }
    }
    return uVar5;
}
