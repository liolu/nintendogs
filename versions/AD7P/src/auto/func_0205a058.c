/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059fe8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026c1c(u8 *);
extern u8 func_020257c8(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_0205a058(u8 *param_1) {
    u8 uVar1;
    ((Obj *) param_1)->unk_152 = 182;
    SwapByte(21, param_1 + 147);
    func_02026c1c(param_1);
    uVar1 = func_020257c8(param_1);
    return uVar1;
}
