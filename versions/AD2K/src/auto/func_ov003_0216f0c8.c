/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02171028 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02021c7c(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028bf4(u8 *p, s32 v);

void func_ov003_0216f0c8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 1;
    ((Obj *) param_1)->unk_154 = 0x30;
    param_1[147]               = 9;
    param_1[152]               = 9;
    param_1[151]               = 3;
    func_02021c7c(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 0);
}
