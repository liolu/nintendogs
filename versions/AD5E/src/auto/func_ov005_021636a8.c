/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02165608 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

extern void func_02026b9c(s32 a);
extern u8 func_02025538(s32 a);

u8 func_ov005_021636a8(s32 param_1) {
    s16 k;
    u32 v;
    Obj *q;
    u8 *p;

    k         = 59;
    q         = (Obj *) ((u8 *) param_1 + 256);
    q->unk_52 = k;
    p         = (u8 *) ((u8 *) param_1 + 151);
    v         = 1;
    *(u8 *) p = (u8) v;
    func_02026b9c(param_1);
    return func_02025538(param_1);
}
