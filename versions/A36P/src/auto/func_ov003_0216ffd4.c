/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ffd4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 func_020382d8(u8 *p);
extern void func_02026994(u8 *p);
extern u8 func_02025bb0(u8 *p);

u8 func_ov003_0216ffd4(Obj *param_1) {
    param_1->unk_152        = (u16) func_020382d8((u8 *) param_1);
    *((u8 *) param_1 + 147) = 5;
    *((u8 *) param_1 + 152) = 6;
    *((u8 *) param_1 + 151) = 2;
    func_02026994((u8 *) param_1);
    return func_02025bb0((u8 *) param_1);
}
