/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02169d80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

u32 func_0201b89c(u8 *p);
void func_020215c4(u8 *p);
u8 func_02020674(u8 *p);

u8 func_ov005_02167e20(u8 *param_1) {
    u32 r;
    ((Obj *) param_1)->unk_152 = 1;
    r                          = func_0201b89c(param_1);
    param_1[144]               = r;
    param_1[151]               = 1;
    func_020215c4(param_1);
    return func_02020674(param_1);
}
