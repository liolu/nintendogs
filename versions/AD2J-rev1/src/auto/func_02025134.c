/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02025144 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
u32 func_02025134(Obj *param_1, s32 param_2, s32 param_3) {
    u32 f;
    u32 zero;
    u8 *t;
    if (param_1->unk_160 != param_1->unk_150) {
        goto Z;
    }
    if (param_1->unk_102 <= param_2) {
        f = 1;
        goto T;
    }
Z:
    f = 0;
T:
    if (f == 0) {
        goto RET0;
    }
    if (param_1->unk_c3 == 0) {
        goto CALL;
    }
    param_1->unk_260 = (s32) (((s64) param_1->unk_1a4 * param_3 + 0x800) >> 12);
    param_1->unk_264 = (s32) (((s64) param_1->unk_1a8 * param_3 + 0x800) >> 12);
    param_1->unk_268 = (s32) (((s64) param_1->unk_1ac * param_3 + 0x800) >> 12);
    zero             = 0;
    t                = (u8 *) param_1 + 0xc3;
    *(u8 *) t        = (u8) zero;
    goto END;
CALL:
    func_01ff832c(param_3, (u8 *) param_1 + 0x1a4, (u8 *) param_1 + 0x260, (u8 *) param_1 + 0x260);
END:
    return 1;
RET0:
    return 0;
}
