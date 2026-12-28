/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216fb14 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
    u16 unk_156;
    u8 unk_158[0x7f0];
    u32 unk_948;
} Obj;

void func_02026bac(u8 *p);
void func_02025548(u8 *p);

void func_ov003_0216fb14(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 344;
    ((Obj *) param_1)->unk_154 = 21;
    ((Obj *) param_1)->unk_156 = 1;
    param_1[147]               = 10;
    param_1[152]               = 1;
    param_1[151]               = 1;
    func_02026bac(param_1);
    func_02025548(param_1);
    ((Obj *) param_1)->unk_948 |= 8;
}
