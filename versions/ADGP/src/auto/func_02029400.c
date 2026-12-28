/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02029400 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa5];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
} Obj;

extern s32 func_02029534(u8 *p, s32 a, u32 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02029400(u8 *param_1) {
    s32 r = func_02029534(param_1, (s16) (-((Obj *) param_1)->unk_f0), ((Obj *) param_1)->unk_a5);
    if (r != 0) {
        SwapByte(0, (u8 *) (param_1 + 168));
        ((Obj *) param_1)->unk_f0 = (s16) (-((Obj *) param_1)->unk_f0);
    }
}
