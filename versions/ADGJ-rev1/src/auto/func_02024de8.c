/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02024df8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xc3];
    u8 unk_c3;
    u8 pad_c4[0x3e];
    s16 unk_102;
    u8 pad_104[0x4c];
    s16 unk_150;
    u8 pad_152[0xe];
    s16 unk_160;
    u8 pad_162[0x2a];
    s32 unk_18c;
    s32 unk_190;
    s32 unk_194;
    u8 pad_198[0xc8];
    s32 unk_260;
    s32 unk_264;
    s32 unk_268;
} Obj;

extern void func_01ff832c(s32 a, u8 *b, u8 *c, u8 *d);

static inline u8 SwapP(u8 *p, u32 v) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u32 func_02024de8(u8 *param_1, s32 param_2, s32 param_3) {
    s32 ok;
    if (((Obj *) param_1)->unk_160 != ((Obj *) param_1)->unk_150) {
        goto zero;
    }
    if (((Obj *) param_1)->unk_102 > param_2) {
        goto zero;
    }
    ok = 1;
    goto have;
zero:
    ok = 0;
have:
    if (ok == 0) {
        goto fail;
    }
    if (((Obj *) param_1)->unk_c3 != 0) {
        ((Obj *) param_1)->unk_260 = ((s32) (((s64) (((Obj *) param_1)->unk_18c) * (param_3) + 0x800) >> 12));
        ((Obj *) param_1)->unk_264 = ((s32) (((s64) (((Obj *) param_1)->unk_190) * (param_3) + 0x800) >> 12));
        ((Obj *) param_1)->unk_268 = ((s32) (((s64) (((Obj *) param_1)->unk_194) * (param_3) + 0x800) >> 12));
        SwapP((u8 *) (param_1 + 0xc3), 0);
        goto done;
    }
    func_01ff832c(param_3, param_1 + 0x18c, param_1 + 0x260, param_1 + 0x260);
done:
    return 1;
fail:
    return 0;
}
