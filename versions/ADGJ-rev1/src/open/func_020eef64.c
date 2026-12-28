#include "m2c.h"

extern s16 data_02132d18[];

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
s32 func_02073508(s32);
s32 func_020735e0(s32);
void func_020740fc(s32, s32);
void func_020747c4(void *, s32);
extern u8 data_02154cb8[];
extern u8 data_02154dc4[];
void func_020eef64(s32 arg0) {
    Obj *p;
    Unk1 *q;
    s16 v;
    s32 h;

    v = data_02132d18[arg0];
    p = (Obj *) data_02154cb8;
    q = (Unk1 *) data_02154dc4;
    h = p->unk_04;
    if (v == -1) {
        return;
    }
    if (p->unk_16 != -1) {
        func_02073508(h);
    }
    p->unk_16 = func_020735e0(h);
    func_020740fc(v, h);
    func_020747c4((u8 *) q, v);
    q->unk_0c = 1;
}
