/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169d9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020264c4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d724(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02165d44(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x1c6;
    SwapByte(9, (u8 *) (param_1 + 0x93));
    SwapByte(3, (u8 *) (param_1 + 0x92));
    func_020264c4(param_1);
    func_02025594(param_1);
    func_0202d724(param_1, 4);
}
