/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021643ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 func_020382d8(u8 *p);
extern void func_02026994(u8 *p);
extern void func_02025bb0(u8 *p);
extern void func_ov003_02164558(u8 *p);

void func_ov003_021643ec(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = func_020382d8(param_1);
    param_1[147]               = 5;
    param_1[152]               = 9;
    func_02026994(param_1);
    func_02025bb0(param_1);
    func_ov003_02164558(param_1);
}
