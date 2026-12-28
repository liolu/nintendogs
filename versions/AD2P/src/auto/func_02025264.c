/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02025274 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14e];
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

extern u32 func_01ff832c(s32 a, void *b, void *c, void *d);

u32 func_02025264(u8 *param_1, s32 param_2, s32 param_3) {
    s32 bVar2;
    u32 z;
    u8 *q;
    if (((Obj *) param_1)->unk_162 != ((Obj *) param_1)->unk_152) {
        goto zero;
    }
    if (((Obj *) param_1)->unk_14e >= param_2) {
        bVar2 = 1;
        goto test;
    }
zero:
    bVar2 = 0;
test:
    if (bVar2 == 0) {
        goto ret0;
    }
    if (param_1[0xac] != 0) {
        ((Obj *) param_1)->unk_260 = (s32) (((s64) ((Obj *) param_1)->unk_1a4 * param_3 + 0x800) >> 12);
        ((Obj *) param_1)->unk_264 = (s32) (((s64) ((Obj *) param_1)->unk_1a8 * param_3 + 0x800) >> 12);
        ((Obj *) param_1)->unk_268 = (s32) (((s64) ((Obj *) param_1)->unk_1ac * param_3 + 0x800) >> 12);
        z                          = 0;
        q                          = (u8 *) (param_1 + 0xac);
        *(u8 *) q                  = (u8) z;
    } else {
        func_01ff832c(param_3, param_1 + 0x1a4, param_1 + 0x260, param_1 + 0x260);
    }
    return 1;
ret0:
    return 0;
}
