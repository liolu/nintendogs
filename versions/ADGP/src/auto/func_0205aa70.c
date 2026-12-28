/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205aa70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_020266f8(s32 a);
extern u8 func_02025bb0(s32 a);

u8 func_0205aa70(s32 param_1) {
    ((Obj *) param_1)->unk_152 = 0x11;
    SwapByte(5, (u8 *) ((u8 *) param_1 + 147));
    SwapByte(9, (u8 *) ((u8 *) param_1 + 152));
    func_020266f8(param_1);
    return func_02025bb0(param_1);
}
