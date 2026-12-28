/* compiler: 1.2/base */
/* func_ov003_0216e73c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
extern void func_02026c14(u8 *p);
extern u8 func_02025a74(u8 *p);
u8 func_ov003_0216c7fc(Obj *param_1) {
    u8 uVar1;
    param_1->unk_152 = (s16) 0x20a;
    func_02026c14((u8 *) param_1);
    uVar1 = func_02025a74((u8 *) param_1);
    return uVar1;
}
