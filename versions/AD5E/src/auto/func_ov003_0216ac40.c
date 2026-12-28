/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cb80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_020264e4(u8 *p);
void func_02025594(u8 *p);
void func_02023644(u8 *p, s32 a, s32 b);
void func_020235a4(u8 *p, s32 a, s32 b);
void func_0202d804(u8 *p, s32 v);

void func_ov003_0216ac40(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 42;
    param_1[147]               = 9;
    param_1[152]               = 9;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_02023644(param_1, 3, 1);
    func_020235a4(param_1, 3, 1);
    func_0202d804(param_1, 3);
}
