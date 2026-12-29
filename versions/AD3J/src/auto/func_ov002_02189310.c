/* compiler: 1.2/base */
/* func_ov003_0218e730 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203be74(u8 *p);
extern void func_02042870(u8 *p);
extern void func_02040934(u8 *p, s32 v);
extern s32 func_0203e8b8(u8 *p);
extern void func_ov002_0219321c(u8 *p, s32 v);

void func_ov002_02189310(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;

    bVar1 = func_0203be74(param_1);
    if (bVar1 != 0) {
        func_02042870(param_1);
    }
    func_02040934(param_1, 0x300);
    if (*(s8 *) (param_1 + 0xb9) == 0) {
        if (*(s8 *) (param_1 + 0xba) == 0) {
            iVar2 = func_0203e8b8(param_1);
            func_ov002_0219321c(param_1, iVar2);
            return;
        }
        return;
    }
}
