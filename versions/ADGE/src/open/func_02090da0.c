#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x86];
    s16 unk_8a;
    s32 unk_8c;
    u8 unk_90[0x4];
    s32 unk_94;
} Obj;
extern u8 data_021544dc[];
extern u8 data_02154520[];
s32 func_020915a8(s32 arg0, s32 arg1);
s32 func_02090da0(s32 arg0, s32 arg1) {
    Obj *g = (Obj *) (data_021544dc);
    Unk1 *d;
    s32 t;
    s16 i;

    if (g->unk_8c != 0) {
        g->unk_8c = 0;
        g->unk_02  = -1;
    }
    t = g->unk_94;
    d = (Unk1 *) data_02154520;
    if (t == 0) {
        return -3;
    }
    g->unk_94 = 0;
    if (d->unk_02 == -1) {
        goto neg1;
    }
    if (g->unk_8a > 1) {
        goto neg1;
    }
    for (i = 0; i < 0x14; i++) {
        if (arg0 & (1 << i)) {
            if (func_020915a8(arg1, i) != 0) {
                goto out;
            }
        }
    }
    i = -1;
out:
    if (i == -1) {
        return -2;
    }
    return i;
neg1:
    return -1;
}
