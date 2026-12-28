/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021702ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 func_0201b89c(u8 *p);
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028bf4(u8 *p, u32 v);

void func_ov003_0216e38c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 79;
    param_1[147]               = 14;
    param_1[143]               = func_0201b89c(param_1);
    param_1[151]               = 1;
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 4);
}
