/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_02167194 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 func_0202083c(u8 *p);
extern void func_02026564(u8 *p);
extern u8 func_02025614(u8 *p);

u8 func_ov005_02165234(u8 *param_1) {
    u32 r;
    ((Obj *) param_1)->unk_152 = 45;
    param_1[147]               = 9;
    r                          = func_0202083c(param_1);
    param_1[143]               = (u8) r;
    param_1[151]               = 1;
    func_02026564(param_1);
    return func_02025614(param_1);
}
