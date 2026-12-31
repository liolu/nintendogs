/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02025044 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 pad_162[0x42];
    s32 unk_1a4;
    s32 unk_1a8;
    s32 unk_1ac;
    u8 pad_1b0[0xb0];
    s32 unk_260;
    s32 unk_264;
    s32 unk_268;
} Obj;
extern void func_01ff832c(s32 a, u8 *b, u8 *c, u8 *d);
u32 func_02025034(Obj *param_1, s32 param_2, s32 param_3, s32 param_4) {
    s16 x;
    s16 y;
    u32 ok;
    u32 zero;
    u8 *t;
    x = param_1->unk_150;
    y = param_1->unk_160;
    if (y != x) {
        goto zA;
    }
    if (param_1->unk_102 >= param_2) {
        ok = 1;
        goto tA;
    }
zA:
    ok = 0;
tA:
    if (ok == 0) {
        goto ret0;
    }
    if (y != x) {
        goto zB;
    }
    if (param_1->unk_102 <= param_3) {
        ok = 1;
        goto tB;
    }
zB:
    ok = 0;
tB:
    if (ok == 0) {
        goto ret0;
    }
    if (param_1->unk_c3 == 0) {
        goto callB;
    }
    param_1->unk_260 = (s32) (((s64) param_1->unk_1a4 * param_4 + 0x800) >> 12);
    param_1->unk_264 = (s32) (((s64) param_1->unk_1a8 * param_4 + 0x800) >> 12);
    param_1->unk_268 = (s32) (((s64) param_1->unk_1ac * param_4 + 0x800) >> 12);
    zero             = 0;
    t                = (u8 *) param_1 + 0xc3;
    *(u8 *) t        = (u8) zero;
    goto done;
callB:
    func_01ff832c(param_4, (u8 *) param_1 + 0x1a4, (u8 *) param_1 + 0x260, (u8 *) param_1 + 0x260);
done:
    return 1;
ret0:
    return 0;
}
