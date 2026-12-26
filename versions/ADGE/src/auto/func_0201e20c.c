/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e21c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020266e8(u8 *p);
extern u8 func_02025c4c(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

u8 func_0201e20c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x16e;
    SwapByte(4, (u8 *) (param_1 + 151));
    func_020266e8(param_1);
    return func_02025c4c(param_1);
}
