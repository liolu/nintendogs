/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0202053c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026c24(u8 *p);
extern u8 func_02025548(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_0202052c(u8 *param_1) {
    u8 *q                      = (u8 *) (param_1 + 0x93);
    ((Obj *) param_1)->unk_152 = 107;
    SwapByte(10, q);
    func_02026c24(param_1);
    return func_02025548(param_1);
}
