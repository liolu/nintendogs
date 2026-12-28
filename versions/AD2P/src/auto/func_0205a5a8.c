/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a8c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_0202675c(s32 a);
extern u8 func_02025c0c(s32 a);

u8 func_0205a5a8(s32 param_1) {
    u8 uVar1;
    ((Obj *) param_1)->unk_152 = 18;
    SwapByte(7, (u8 *) ((u8 *) param_1 + 147));
    func_0202675c(param_1);
    uVar1 = func_02025c0c(param_1);
    return uVar1;
}
