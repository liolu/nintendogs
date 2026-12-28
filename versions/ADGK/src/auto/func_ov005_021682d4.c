/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_0216a234 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 func_0201b89c(u8 *p);
extern void func_020215c4(u8 *p);
extern u8 func_02020674(u8 *p);

u8 func_ov005_021682d4(u8 *param_1) {
    u32 r;
    ((Obj *) param_1)->unk_152 = 45;
    param_1[147]               = 9;
    r                          = func_0201b89c(param_1);
    param_1[143]               = (u8) r;
    param_1[151]               = 1;
    func_020215c4(param_1);
    return func_02020674(param_1);
}
