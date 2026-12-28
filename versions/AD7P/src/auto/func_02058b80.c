/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058b10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02026c1c(u8 *p);
extern u8 func_02025710(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_02058b80(u8 *param_1) {
    u8 *q                      = (u8 *) (param_1 + 0x97);
    ((Obj *) param_1)->unk_152 = 0x109;
    SwapByte(1, q);
    func_02026c1c(param_1);
    return func_02025710(param_1);
}
