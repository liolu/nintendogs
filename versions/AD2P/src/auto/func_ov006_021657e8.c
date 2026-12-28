/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165988_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

extern void func_0202675c(u8 *p);
extern u8 func_02025bb0(u8 *p);

u8 func_ov006_021657e8(u8 *param_1) {
    s16 k;
    u32 v;
    Obj *q;
    u8 *p;
    k         = 18;
    q         = (Obj *) (param_1 + 256);
    q->unk_52 = k;
    p         = (u8 *) (param_1 + 171);
    v         = 1;
    *(u8 *) p = (u8) v;
    func_0202675c(param_1);
    return func_02025bb0(param_1);
}
