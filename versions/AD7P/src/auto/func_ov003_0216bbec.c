/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bccc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202db94(u8 *p, s32 v);

void func_ov003_0216bbec(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 113;
    param_1[147]               = 9;
    param_1[152]               = 9;
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202db94(param_1, 6);
}
