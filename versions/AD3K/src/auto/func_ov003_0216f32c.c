/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0217128c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_0201e724(u8 *p, u32 a, u32 b);
extern void func_0201e684(u8 *p, u32 a, u32 b);
extern void func_02028bf4(u8 *p, u32 a);

void func_ov003_0216f32c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 42;
    ((Obj *) param_1)->unk_154 = 48;
    param_1[147]               = 9;
    param_1[152]               = 9;
    param_1[151]               = 3;
    func_020215c4(param_1);
    func_02020674(param_1);
    func_0201e724(param_1, 3, 1);
    func_0201e684(param_1, 3, 1);
    func_02028bf4(param_1, 3);
}
