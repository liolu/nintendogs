/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166254 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);

u8 func_ov003_02162234(u8 *param_1) {
    s16 k;
    u32 v;
    Obj *q;
    u8 *p;
    k         = 276;
    q         = (Obj *) (param_1 + 256);
    q->unk_52 = k;
    p         = (u8 *) (param_1 + 151);
    v         = 4;
    *(u8 *) p = (u8) v;
    func_020264e4(param_1);
    return func_02025594(param_1);
}
