/* compiler: 1.2/base */
/* func_ov003_02181554 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

u32 func_020304ec(u8 *p);
s32 func_020281d8(u8 *p, u32 a, u32 b, u32 c);
void func_0202ad90(u8 *p);
void func_020399d8(u8 *p, s16 v);

void func_ov003_0217f5f4(Obj *param_1) {
    s32 iVar1;

    if (param_1->unk_fc <= 30) {
        return;
    }
    iVar1 = func_020304ec((u8 *) param_1);
    iVar1 = func_020281d8((u8 *) param_1, 0, iVar1, 0);
    if (iVar1 == 0) {
        goto zero;
    }
    func_020399d8((u8 *) param_1, (s16) 0x31f);
    return;
zero:
    func_0202ad90((u8 *) param_1);
}
