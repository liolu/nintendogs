/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e138 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

void func_020266e8(u8 *p);
u8 func_02025ba0(u8 *a);

u8 func_0201e128(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 17;
    ((Obj *) param_1)->unk_156 = 4;
    param_1[147]                  = 2;
    param_1[151]                  = 5;
    func_020266e8(param_1);
    return func_02025ba0(param_1);
}
