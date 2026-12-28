/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e30c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;

extern void func_02026768(u32 p);
extern u8 func_02025ccc(u32 p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_0201e2fc(u8 *param_1) {
    u32 st = 364;
    u8 *q  = param_1 + 256;
    u8 *a;
    ((Obj *) q)->unk_52 = (u16) st;
    a                   = param_1 + 147;
    SwapByte(5, (u8 *) a);
    func_02026768((u32) param_1);
    return func_02025ccc((u32) param_1);
}
