/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c688 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_020236c4(u8 *p, u32 a, u32 b);
extern void func_0202db94(u8 *p, u32 v);

void func_ov003_0216c5a8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x71;
    ((Obj *) param_1)->unk_154 = 0x30;
    param_1[147]               = 9;
    param_1[152]               = 9;
    param_1[151]               = 3;
    func_02026564(param_1);
    func_02025614(param_1);
    func_020236c4(param_1, 6, 1);
    func_0202db94(param_1, 6);
}
