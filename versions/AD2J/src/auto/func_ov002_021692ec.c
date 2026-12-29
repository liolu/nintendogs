/* compiler: 1.2/base */
/* func_ov003_0216e8a0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02030488(u8 *p);
void func_02044b90(u8 *p);
void func_0202f400(u8 *p);
u8 *func_0203f96c(u8 *p);
void func_02031ac4(u8 *p);
s32 func_020318b8(u8 *p, s32 v);
void func_02031880(u8 *p, s32 a, s32 b);

void func_ov002_021692ec(u8 *param_1) {
    s16 uVar1;
    s32 iVar2;
    u8 *obj;

    *(u16 *) (param_1 + 0x150) = 0x152;
    func_02030488(param_1);
    func_02044b90(param_1);
    func_0202f400(param_1);
    obj = func_0203f96c(param_1);
    if (obj != NULL && *(s16 *) (obj + 0x96) == 0) {
        uVar1 = *(s16 *) (obj + 0x94);
        func_02031ac4(param_1);
        *(u16 *) (*(u8 **) (param_1 + 0x9e4) + 0x70) = uVar1;
        iVar2                                        = func_020318b8(param_1, 3);
        if (iVar2 > 2000) {
            func_02031880(param_1, 3, 2000);
            return;
        }
        return;
    }
    iVar2 = func_020318b8(param_1, 4);
    if (iVar2 > 1000) {
        func_02031880(param_1, 4, 1000);
        return;
    }
}
