/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02024e40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_ac;
    u8 unk_ad[0xa1];
    s16 unk_14e;
    u8 unk_150[0x2];
    s16 unk_152;
    u8 unk_154[0xe];
    s16 unk_162;
    u8 unk_164[0x28];
    s32 unk_18c;
    s32 unk_190;
    s32 unk_194;
    u8 unk_198[0xc8];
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

u32 func_02024e40(u8 *param_1, s32 param_2, s32 param_3) {
    s32 ok;
    if (((Obj *) param_1)->unk_162 != ((Obj *) param_1)->unk_152) {
        goto zero;
    }
    if (((Obj *) param_1)->unk_14e > param_2) {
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
    if (((Obj *) param_1)->unk_ac != 0) {
        ((Obj *) param_1)->unk_260 = ((s32) (((s64) (((Obj *) param_1)->unk_18c) * (param_3) + 0x800) >> 12));
        ((Obj *) param_1)->unk_264 = ((s32) (((s64) (((Obj *) param_1)->unk_190) * (param_3) + 0x800) >> 12));
        ((Obj *) param_1)->unk_268 = ((s32) (((s64) (((Obj *) param_1)->unk_194) * (param_3) + 0x800) >> 12));
        SwapP((u8 *) (param_1 + 0xac), 0);
        goto done;
    }
    func_01ff832c(param_3, param_1 + 0x18c, param_1 + 0x260, param_1 + 0x260);
done:
    return 1;
fail:
    return 0;
}
