/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b100 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 func_020207bc(u8 *p);
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, u32 v);

void func_ov003_021691a0(u8 *param_1) {
    u32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x70;
    param_1[147]               = 14;
    uVar1                      = func_020207bc(param_1);
    param_1[144]               = (u8) uVar1;
    param_1[151]               = 1;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 5);
}
