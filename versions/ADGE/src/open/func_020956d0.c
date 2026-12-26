#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x8c];
    s32 unk_8c;
} Obj;
extern s32 *data_0215467c[];
s32 func_020956d0(u32 arg0, s32 arg1) {
    s32 r = 0;
    Obj *base;
    Unk1 *p;

    if (arg0 > 2) {
        arg0 = 0;
    }
    base = (Obj *) (data_0215467c[arg0]);
    p    = (Unk1 *) ((s32 *) ((u8 *) (s32 *) base + 0x94 + arg1 * 0x18));
    if (base->unk_8c != -5) {
        r = p->unk_10 > 0x6C00;
    }
    return r;
}
