/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021739b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x7f0];
    u32 unk_948;
} Obj;

extern void func_02021c7c(u8 *p);
extern void func_02020560(u8 *p);

void func_ov003_02171a54(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 145;
    ((Obj *) param_1)->unk_156 = 1;
    param_1[147]               = 12;
    param_1[151]               = 1;
    param_1[152]               = 6;
    func_02021c7c(param_1);
    func_02020560(param_1);
    ((Obj *) param_1)->unk_948 |= 16;
}
