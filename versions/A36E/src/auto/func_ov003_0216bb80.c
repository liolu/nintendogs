/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216fbd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
    u16 unk_156;
    u8 unk_158[0x7f0];
    u32 unk_948;
} Obj;
extern void func_02026b9c(u8 *p);
extern void func_02025538(u8 *p);

void func_ov003_0216bb80(u8 *param_1) {
    u32 flags;
    ((Obj *) param_1)->unk_152 = 0x156;
    ((Obj *) param_1)->unk_154 = 0x17;
    ((Obj *) param_1)->unk_156 = 1;
    param_1[147]               = 10;
    param_1[152]               = 1;
    param_1[151]               = 1;
    func_02026b9c(param_1);
    func_02025538(param_1);
    flags                      = ((Obj *) param_1)->unk_948;
    ((Obj *) param_1)->unk_948 = flags | 8;
}
