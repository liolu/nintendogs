/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02031890 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x9e4];
    u8 *unk_9e8;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_02031880(u8 *param_1, s32 param_2, s32 param_3) {
    SwapByte(1, (u8 *) (param_1 + 0x8b));
    if (param_3 < 0) {
        param_3 = 0;
    }
    if (param_3 > 10000) {
        param_3 = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e8 + (((s32) (s16) param_2) << 1) + 0x18) = (s16) param_3;
}
