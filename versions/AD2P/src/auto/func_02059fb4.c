/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a2d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bac(u8 *p);
extern u8 func_02025758(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_02059fb4(u8 *param_1) {
    u8 old;
    ((Obj *) param_1)->unk_152 = 183;
    old                        = SwapByte(21, (u8 *) (param_1 + 0x93));
    (void) old;
    func_02026bac(param_1);
    return func_02025758(param_1);
}
