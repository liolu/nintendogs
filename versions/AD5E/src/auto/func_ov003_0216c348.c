/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e288 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bc0(u32 p);
extern u8 func_02025538(u32 p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov003_0216c348(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 177;
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02026bc0((u32) param_1);
    return func_02025538((u32) param_1);
}
