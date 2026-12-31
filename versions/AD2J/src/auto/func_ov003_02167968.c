/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216cf30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_020304a8(s32 a);
extern u8 func_0202ee68(s32 a);

u8 func_ov003_02167968(s32 param_1) {
    ((Obj *) param_1)->unk_150 = 0x11e;
    ((Obj *) param_1)->unk_152 = 58;
    SwapByte(1, (u8 *) ((u8 *) param_1 + 0xb0));
    func_020304a8(param_1);
    return func_0202ee68(param_1);
}
