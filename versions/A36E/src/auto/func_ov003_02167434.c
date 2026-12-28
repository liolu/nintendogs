/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b48c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 func_020207bc(u8 *p);
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d724(u8 *p, u32 v);

void func_ov003_02167434(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 79;
    param_1[147]               = 14;
    param_1[143]               = func_020207bc(param_1);
    param_1[151]               = 1;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d724(param_1, 4);
}
