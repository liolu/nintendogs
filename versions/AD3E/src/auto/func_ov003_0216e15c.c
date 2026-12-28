/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021700bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_020266e8(u8 *p);
u8 func_02025ba0(u8 *p);

u8 func_ov003_0216e15c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 17;
    param_1[147]               = 5;
    param_1[152]               = 6;
    param_1[151]               = 2;
    func_020266e8(param_1);
    return func_02025ba0(param_1);
}
