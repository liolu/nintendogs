/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_02165530 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_020264f4(u8 *p);
extern u8 func_020255a4(u8 *p);

u8 func_ov005_02165530(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 45;
    ((Obj *) param_1)->unk_156 = 16;
    param_1[147]               = 9;
    param_1[152]               = 9;
    param_1[151]               = 1;
    func_020264f4(param_1);
    return func_020255a4(param_1);
}
