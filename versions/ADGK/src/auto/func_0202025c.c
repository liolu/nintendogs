/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0202026c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_164[0x40];
    s32 unk_1a4;
    s32 unk_1a8;
    s32 unk_1ac;
    u8 unk_1b0[0xb0];
    s32 unk_260;
    s32 unk_264;
    s32 unk_268;
} Obj;
extern void func_01ffdde8(s32 a, u8 *b, u8 *c, u8 *d);
u32 func_0202025c(Obj *param_1, s32 param_2, s32 param_3) {
    u32 f;
    u32 zero;
    u8 *t;
    if (param_1->unk_162 != param_1->unk_152) {
        goto Z;
    }
    if (param_1->unk_14e <= param_2) {
        f = 1;
        goto T;
    }
Z:
    f = 0;
T:
    if (f == 0) {
        goto RET0;
    }
    if (param_1->unk_ac == 0) {
        goto CALL;
    }
    param_1->unk_260 = (s32) (((s64) param_1->unk_1a4 * param_3 + 0x800) >> 12);
    param_1->unk_264 = (s32) (((s64) param_1->unk_1a8 * param_3 + 0x800) >> 12);
    param_1->unk_268 = (s32) (((s64) param_1->unk_1ac * param_3 + 0x800) >> 12);
    zero             = 0;
    t                = (u8 *) param_1 + 172;
    *(u8 *) t        = (u8) zero;
    goto END;
CALL:
    func_01ffdde8(param_3, (u8 *) param_1 + 0x1a4, (u8 *) param_1 + 0x260, (u8 *) param_1 + 0x260);
END:
    return 1;
RET0:
    return 0;
}
