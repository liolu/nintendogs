/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_02162d58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

u32 func_020207ec(u8 *p);
void func_0202649c(u8 *p);
u8 func_0202554c(u8 *p);

u8 func_ov004_02160de8(u8 *param_1) {
    u32 r;
    ((Obj *) param_1)->unk_152 = 1;
    r                          = func_020207ec(param_1);
    param_1[0xa9]              = r;
    param_1[0xb0]              = 1;
    func_0202649c(param_1);
    return func_0202554c(param_1);
}
