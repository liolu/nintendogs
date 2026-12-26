/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020588c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

extern void func_020266e8(s32 a);
extern u8 func_02025ba0(s32 a);

u8 func_020585a8(u8 *param_1) {
    s16 k;
    u32 v;
    Obj *q;
    u8 *p;
    k                 = 17;
    q                 = (Obj *) (param_1 + 256);
    q->unk_52 = k;
    p                 = (u8 *) (param_1 + 147);
    v                 = 5;
    *(u8 *) p       = (u8) v;
    func_020266e8((s32) param_1);
    return func_02025ba0((s32) param_1);
}
