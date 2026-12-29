/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021700bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

void func_020266a0(u8 *p);
u8 func_02025b58(u8 *p);

u8 func_ov002_0216bc7c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 17;
    param_1[0xac]              = 5;
    param_1[0xb1]              = 6;
    param_1[0xb0]              = 2;
    func_020266a0(param_1);
    return func_02025b58(param_1);
}
