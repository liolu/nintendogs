/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058e4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

extern void func_02026b9c(u8 *p);
extern u8 func_02025690(u8 *p);

u8 func_02058b2c(u8 *param_1) {
    s16 k;
    u32 v;
    Obj *q;
    u8 *p;
    k                 = 251;
    q                 = (Obj *) (param_1 + 256);
    q->unk_52 = k;
    p                 = (u8 *) (param_1 + 147);
    v                 = 10;
    *(u8 *) p       = (u8) v;
    p                 = (u8 *) (param_1 + 151);
    v                 = 1;
    *(u8 *) p       = (u8) v;
    func_02026b9c(param_1);
    return func_02025690(param_1);
}
