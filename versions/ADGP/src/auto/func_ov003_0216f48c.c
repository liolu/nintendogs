/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f62c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02025df4(s32 a);
extern u32 func_02025918(s32 a);

void func_ov003_0216f48c(s32 param_1) {
    ((Obj *) param_1)->unk_152 = 332;
    SwapByte(14, (u8 *) ((u8 *) param_1 + 147));
    func_02025df4(param_1);
    func_02025918(param_1);
    SwapByte(2, (u8 *) ((u8 *) param_1 + 178));
    return;
}
