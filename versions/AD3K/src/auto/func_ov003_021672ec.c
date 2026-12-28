/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216924c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 func_020333a8(u8 *p);
extern void func_02021a64(u8 *p);
extern void func_02020c80(u8 *p);
extern void func_ov003_02167458(u8 *p);

void func_ov003_021672ec(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = func_020333a8(param_1);
    param_1[147]               = 5;
    param_1[152]               = 9;
    func_02021a64(param_1);
    func_02020c80(param_1);
    func_ov003_02167458(param_1);
}
