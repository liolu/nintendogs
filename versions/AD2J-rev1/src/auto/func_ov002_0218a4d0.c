/* compiler: 1.2/base */
/* func_ov003_0218e730 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020324fc(u8 *p);
extern void func_02038ef8(u8 *p);
extern void func_02036fbc(u8 *p, s32 v);
extern s32 func_02034f40(u8 *p);
extern void func_ov002_021943dc(u8 *p, s32 v);

void func_ov002_0218a4d0(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;

    bVar1 = func_020324fc(param_1);
    if (bVar1 != 0) {
        func_02038ef8(param_1);
    }
    func_02036fbc(param_1, 0x300);
    if (*(s8 *) (param_1 + 0xb9) == 0) {
        if (*(s8 *) (param_1 + 0xba) == 0) {
            iVar2 = func_02034f40(param_1);
            func_ov002_021943dc(param_1, iVar2);
            return;
        }
        return;
    }
}
