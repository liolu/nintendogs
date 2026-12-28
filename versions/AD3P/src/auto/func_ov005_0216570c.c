/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_021658ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_020264f4(s32 a);
extern u8 func_020255a4(s32 a);

u8 func_ov005_0216570c(s32 param_1) {
    ((Obj *) param_1)->unk_152 = 0x2d;
    SwapByte(5, (u8 *) ((u8 *) param_1 + 147));
    func_020264f4(param_1);
    return func_020255a4(param_1);
}
