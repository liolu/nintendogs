/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02031738 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x9e4];
    u8 *unk_9e8;
} Obj;

static inline u8 SwapByte(u8 *p, u32 v) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02031728(u8 *param_1, s32 param_2, s32 param_3) {
    s16 s;
    u32 idx;
    idx = param_2 + 14;
    s   = (s16) (param_3 + *(s16 *) (((Obj *) param_1)->unk_9e8 + (((s32) (idx << 16)) >> 15) + 24));
    SwapByte(param_1 + 0x8b, 1);
    if (s < 0) {
        s = 0;
    }
    if (s > 10000) {
        s = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e8 + (((s32) (idx * 0x10000)) >> 15) + 24) = s;
}
