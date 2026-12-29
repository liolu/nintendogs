/* compiler: 1.2/base */
/* func_ov003_0216e8a0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026b10(u8 *p);
void func_0203b218(u8 *p);
void func_02025a88(u8 *p);
u8 *func_02035ff4(u8 *p);
void func_0202814c(u8 *p);
s32 func_02027f40(u8 *p, s32 v);
void func_02027f08(u8 *p, s32 a, s32 b);

void func_ov002_0216a4ac(u8 *param_1) {
    s16 uVar1;
    s32 iVar2;
    u8 *obj;

    *(u16 *) (param_1 + 0x150) = 0x152;
    func_02026b10(param_1);
    func_0203b218(param_1);
    func_02025a88(param_1);
    obj = func_02035ff4(param_1);
    if (obj != NULL && *(s16 *) (obj + 0x96) == 0) {
        uVar1 = *(s16 *) (obj + 0x94);
        func_0202814c(param_1);
        *(u16 *) (*(u8 **) (param_1 + 0x9e4) + 0x70) = uVar1;
        iVar2                                        = func_02027f40(param_1, 3);
        if (iVar2 > 2000) {
            func_02027f08(param_1, 3, 2000);
            return;
        }
        return;
    }
    iVar2 = func_02027f40(param_1, 4);
    if (iVar2 > 1000) {
        func_02027f08(param_1, 4, 1000);
        return;
    }
}
