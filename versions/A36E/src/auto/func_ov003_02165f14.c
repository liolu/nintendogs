/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169f6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_020264c4(s32 a);
extern u8 func_02025594(s32 a);
extern void func_0202d724(s32 a, s32 b);

void func_ov003_02165f14(s32 param_1) {
    ((Obj *) param_1)->unk_152 = 0x1d9;
    SwapByte(3, (u8 *) ((u8 *) param_1 + 145));
    func_020264c4(param_1);
    func_02025594(param_1);
    func_0202d724(param_1, 7);
}
