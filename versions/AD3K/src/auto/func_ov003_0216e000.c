/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ff60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 func_0201b89c(u8 *p);
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028bf4(u8 *p, u32 v);

void func_ov003_0216e000(u8 *param_1) {
    u32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x70;
    param_1[147]               = 14;
    uVar1                      = func_0201b89c(param_1);
    param_1[144]               = (u8) uVar1;
    param_1[151]               = 1;
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 5);
}
