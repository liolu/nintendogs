/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cb80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_020264f4(u8 *p);
void func_020255a4(u8 *p);
void func_02023654(u8 *p, s32 a, s32 b);
void func_020235b4(u8 *p, s32 a, s32 b);
void func_0202db24(u8 *p, s32 v);

void func_ov003_0216c9e0(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 42;
    param_1[147]               = 9;
    param_1[152]               = 9;
    func_020264f4(param_1);
    func_020255a4(param_1);
    func_02023654(param_1, 3, 1);
    func_020235b4(param_1, 3, 1);
    func_0202db24(param_1, 3);
}
