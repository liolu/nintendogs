/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167f68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_02026c1c(s32 a);
extern u8 func_02025614(s32 a);

u8 func_ov003_02167e88(s32 param_1) {
    ((Obj *) param_1)->unk_152 = 0x100;
    SwapByte(1, (u8 *) (param_1 + 0x97));
    func_02026c1c(param_1);
    return func_02025614(param_1);
}
