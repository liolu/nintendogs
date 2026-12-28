/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02170280 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020268ec(u8 *p);
extern void func_02025ba0(u8 *p);
extern void func_02034164(u8 *p);

void func_ov003_021701a0(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 22;
    param_1[147]               = 5;
    param_1[152]               = 1;
    func_020268ec(param_1);
    func_02025ba0(param_1);
    func_02034164(param_1);
}
