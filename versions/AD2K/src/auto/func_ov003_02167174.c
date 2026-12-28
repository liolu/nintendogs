/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021690d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x7f0];
    u32 unk_948;
} Obj;

void func_02020ea4(u8 *p);
void func_02020560(u8 *p);

void func_ov003_02167174(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x15a;
    ((Obj *) param_1)->unk_156 = 1;
    param_1[147]               = 18;
    param_1[151]               = 1;
    param_1[158]               = 2;
    func_02020ea4(param_1);
    func_02020560(param_1);
    ((Obj *) param_1)->unk_948 = ((Obj *) param_1)->unk_948 | 4;
}
