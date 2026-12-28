/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f1bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

extern void func_02025e24(s32 a);
extern u8 func_02025ba0(s32 a);

u8 func_ov003_0216d27c(u8 *param_1) {
    s16 k;
    u32 v;
    Obj *q;
    u8 *p;
    k         = 0x166;
    q         = (Obj *) (param_1 + 256);
    q->unk_52 = k;
    p         = (u8 *) (param_1 + 147);
    v         = 2;
    *(u8 *) p = (u8) v;
    func_02025e24((s32) param_1);
    return func_02025ba0((s32) param_1);
}
