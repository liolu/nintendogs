/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02168038 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bac(u8 *p);
extern u8 func_020255a4(u8 *p);

u8 func_ov003_02168038(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 252;
    param_1[147]               = 10;
    param_1[151]               = 1;
    func_02026bac(param_1);
    return func_020255a4(param_1);
}
