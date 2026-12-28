/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021643ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 func_02038348(u8 *p);
extern void func_02026a04(u8 *p);
extern void func_02025c20(u8 *p);
extern void func_ov003_02164478(u8 *p);

void func_ov003_0216430c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = func_02038348(param_1);
    param_1[147]               = 5;
    param_1[152]               = 9;
    func_02026a04(param_1);
    func_02025c20(param_1);
    func_ov003_02164478(param_1);
}
