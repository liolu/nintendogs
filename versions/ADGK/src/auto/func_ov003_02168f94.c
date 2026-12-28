/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216aef4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u16 func_0203340c(void);
extern void func_02021c7c(u8 *p);
extern u32 func_020206d0(u8 *self);

u32 func_ov003_02168f94(u8 *param_1) {
    u16 t;
    t                          = func_0203340c();
    ((Obj *) param_1)->unk_152 = t;
    param_1[147]               = 5;
    func_02021c7c(param_1);
    return func_020206d0(param_1);
}
