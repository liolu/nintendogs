/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c42c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264f4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_02023654(u8 *p, u32 a, u32 b);
extern void func_020235b4(u8 *p, u32 a, u32 b);
extern void func_0202db24(u8 *p, u32 a);

void func_ov003_0216c42c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 42;
    ((Obj *) param_1)->unk_154 = 48;
    param_1[147]               = 9;
    param_1[152]               = 9;
    param_1[151]               = 3;
    func_020264f4(param_1);
    func_020255a4(param_1);
    func_02023654(param_1, 3, 1);
    func_020235b4(param_1, 3, 1);
    func_0202db24(param_1, 3);
}
