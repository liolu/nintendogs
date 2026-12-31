/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202521c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x102];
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

extern u32 func_01ff832c(s32 a, void *b, void *c, void *d);

u32 func_0202520c(u8 *param_1, s32 param_2, s32 param_3) {
    s32 bVar2;
    u32 z;
    u8 *q;
    if (((Obj *) param_1)->unk_160 != ((Obj *) param_1)->unk_150) {
        goto zero;
    }
    if (((Obj *) param_1)->unk_102 >= param_2) {
        bVar2 = 1;
        goto test;
    }
zero:
    bVar2 = 0;
test:
    if (bVar2 == 0) {
        goto ret0;
    }
    if (param_1[0xc3] != 0) {
        ((Obj *) param_1)->unk_260 = (s32) (((s64) ((Obj *) param_1)->unk_1a4 * param_3 + 0x800) >> 12);
        ((Obj *) param_1)->unk_264 = (s32) (((s64) ((Obj *) param_1)->unk_1a8 * param_3 + 0x800) >> 12);
        ((Obj *) param_1)->unk_268 = (s32) (((s64) ((Obj *) param_1)->unk_1ac * param_3 + 0x800) >> 12);
        z                          = 0;
        q                          = (u8 *) (param_1 + 0xc3);
        *(u8 *) q                  = (u8) z;
    } else {
        func_01ff832c(param_3, param_1 + 0x1a4, param_1 + 0x260, param_1 + 0x260);
    }
    return 1;
ret0:
    return 0;
}
