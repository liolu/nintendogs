/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02024ed0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x102];
    s16 unk_102;
    u8 pad_104[0x5c];
    s16 unk_160;
    u8 pad_162[0x2a];
    s32 unk_18c;
    u8 pad_190[0x4];
    s32 unk_194;
    u8 pad_198[0xc8];
    s32 unk_260;
    s32 unk_264;
    s32 unk_268;
} Obj;

extern u32 func_01ff832c(s32 a, u8 *b, u8 *c, u8 *d);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u32 func_02024ec0(u8 *param_1, s32 param_2, s32 param_3) {
    int bVar2;
    s32 zero;
    if (((Obj *) param_1)->unk_160 == *(s16 *) (0x150 + param_1) && ((Obj *) param_1)->unk_102 >= param_2) {
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
    if (bVar2 == 0) {
        goto zero_ret;
    }
    if (param_1[0xc3] != 0) {
        ((Obj *) param_1)->unk_260 = (((s64) ((Obj *) param_1)->unk_18c * param_3 + 0x800) >> 12);
        ((Obj *) param_1)->unk_264 = (((s64) * (s32 *) (0x190 + param_1) * param_3 + 0x800) >> 12);
        ((Obj *) param_1)->unk_268 = (((s64) ((Obj *) param_1)->unk_194 * param_3 + 0x800) >> 12);
        zero                       = 0;
        SwapByte(zero, (u8 *) (0xc3 + param_1));
    } else {
        func_01ff832c(param_3, param_1 + 0x18c, param_1 + 0x260, param_1 + 0x260);
    }
    return 1;
zero_ret:
    return 0;
}
