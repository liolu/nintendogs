#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} T;

void func_020bcfc0(Obj *arg0, s32 arg1, T *arg2) {
    s32 off;
    T *dst;
    T *zero;

    off                                         = arg1 * 0xC;
    dst                                         = (T *) (arg0->unk_04 + off);
    *dst                                        = *arg2;
    zero                                        = (T *) (arg0->unk_08 + off);
    zero->a                                     = 0;
    zero->b                                     = 0;
    zero->c                                     = 0;
    ((s32 *) arg0->unk_0c)[arg1] = 1;
}
