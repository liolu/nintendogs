/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166a8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_020264f4(u32 p);
extern u8 func_020255a4(u32 p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov003_02164b2c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = (s16) 0x1e5;
    SwapByte(1, (u8 *) (param_1 + 151));
    func_020264f4((u32) param_1);
    return func_020255a4((u32) param_1);
}
