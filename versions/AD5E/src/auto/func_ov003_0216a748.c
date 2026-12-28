/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c6a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);
extern void func_0202d804(u8 *p, u32 v);

void func_ov003_0216a748(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x71;
    ((Obj *) param_1)->unk_154 = 0x30;
    param_1[147]               = 9;
    param_1[152]               = 9;
    param_1[151]               = 3;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_02023644(param_1, 6, 1);
    func_0202d804(param_1, 6);
}
