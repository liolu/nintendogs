#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

typedef struct {
    u16 count;
    u8 unk2[2];
    s32 off4;
    u8 unk8[4];
    s32 offC;
} Hdr;

extern s32 func_02074d48(s32);
extern s32 func_02074d1c(s32, s32);
void func_02074c8c(Hdr *h) {
    u16 i;
    s32 delta;
    Obj *p;

    h->off4 += (s32) h;
    delta = func_02074d48((s32) h);
    for (i = 0; i < h->count; i++) {
        p = (Obj *) (func_02074d1c((s32) h, i));
        p->unk_04 += delta;
    }
    p = (Obj *) (h->offC);
    if ((s32) p == 0) {
        return;
    }
    h->offC = (s32) p + (s32) h;
    p       = (Obj *) (h->offC);
    p->unk_04 += (s32) p;
    h->offC = (s32) p;
}
