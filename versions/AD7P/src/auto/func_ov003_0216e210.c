/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e2f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02026c40(u8 *p);
extern u8 func_020255b8(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov003_0216e210(u8 *param_1) {
    u8 uVar1;
    ((Obj *) param_1)->unk_152 = 0x179;
    (void) SwapByte(4, (u8 *) (param_1 + 0x97));
    func_02026c40(param_1);
    uVar1 = func_020255b8(param_1);
    return uVar1;
}
