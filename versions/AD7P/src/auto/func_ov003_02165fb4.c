/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02166094 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u16 func_020383ac(void);
extern void func_02026c1c(u8 *p);
extern u32 func_02025670(u8 *self);

u32 func_ov003_02165fb4(u8 *param_1) {
    u16 t;
    t                          = func_020383ac();
    ((Obj *) param_1)->unk_152 = t;
    param_1[147]               = 5;
    func_02026c1c(param_1);
    return func_02025670(param_1);
}
