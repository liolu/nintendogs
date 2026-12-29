/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02024fa8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18c];
    s32 unk_18c;
    s32 unk_190;
    s32 unk_194;
    u8 unk_198[0xc8];
    s32 unk_260;
    s32 unk_264;
    s32 unk_268;
} Obj;

extern u32 func_01ff832c(s32 a, void *b, void *c, void *d);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02024f98(u8 *param_1, s32 param_2) {
    u8 *q;
    if (param_1[0xc3] != 0) {
        ((Obj *) param_1)->unk_260 = (s32) (((s64) ((Obj *) param_1)->unk_18c * param_2 + 0x800) >> 12);
        q                          = param_1 + 0xc3;
        ((Obj *) param_1)->unk_264 = (s32) (((s64) ((Obj *) param_1)->unk_190 * param_2 + 0x800) >> 12);
        ((Obj *) param_1)->unk_268 = (s32) (((s64) ((Obj *) param_1)->unk_194 * param_2 + 0x800) >> 12);
        SwapByte(0, (u8 *) q);
        return;
    }
    func_01ff832c(param_2, param_1 + 0x18c, param_1 + 0x260, param_1 + 0x260);
    return;
}
