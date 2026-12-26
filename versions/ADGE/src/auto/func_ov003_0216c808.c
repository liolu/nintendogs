/* compiler: 1.2/base */
/* func_ov003_0216e768 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02026c14(u8 *p);
extern u8 func_02025a74(u8 *p);

u8 func_ov003_0216c808(Obj *param_1) {
    param_1->unk_152 = 0x209;
    func_02026c14((u8 *) param_1);
    return func_02025a74((u8 *) param_1);
}
