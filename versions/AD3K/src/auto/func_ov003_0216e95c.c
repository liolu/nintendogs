/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021708bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    s16 unk_154;
} Obj;

extern s32 func_0201b964(u8 *p);
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028bf4(u8 *p, u32 n);

void func_ov003_0216e95c(u8 *param_1) {
    s32 iVar1;
    ((Obj *) param_1)->unk_152 = 0x70;
    iVar1                      = func_0201b964(param_1);
    ((Obj *) param_1)->unk_154 = (s16) iVar1;
    param_1[151]               = 4;
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 5);
}
