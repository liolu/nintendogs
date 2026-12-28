#include "m2c.h"

extern s16 data_02132404[];

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0xe];
    s16 unk_16;
} Obj;
s32 func_02071e34(s32);
s32 func_02071f20(s32);
void func_02072cf0(s32, s32);
void func_0207307c(void *, s32);
extern u8 data_02159074[];
extern u8 data_02159184[];
void func_020a01cc(s32 arg0) {
    Obj *p;
    Unk1 *q;
    s16 v;
    s32 h;

    v = data_02132404[arg0];
    p = (Obj *) data_02159074;
    q = (Unk1 *) data_02159184;
    h = p->unk_04;
    if (v == -1) {
        return;
    }
    if (p->unk_16 != -1) {
        func_02071e34(h);
    }
    p->unk_16 = func_02071f20(h);
    func_02072cf0(v, h);
    func_0207307c((u8 *) q, v);
    q->unk_0c = 1;
}
