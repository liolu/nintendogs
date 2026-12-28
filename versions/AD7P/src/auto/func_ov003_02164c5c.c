/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164d3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02026564(u8 *);
extern u8 func_02025614(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov003_02164c5c(u8 *param_1) {
    u8 uVar1;
    ((Obj *) param_1)->unk_152 = 0x1e5;
    SwapByte(1, param_1 + 151);
    func_02026564(param_1);
    uVar1 = func_02025614(param_1);
    return uVar1;
}
