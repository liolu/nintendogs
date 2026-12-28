/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164dcc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov003_02162e6c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x1e5;
    SwapByte(2, (u8 *) (param_1 + 0x97));
    func_020264e4(param_1);
    return func_02025594(param_1);
}
