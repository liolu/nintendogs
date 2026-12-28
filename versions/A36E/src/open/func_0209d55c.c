#include "m2c.h"

extern s16 data_0212ec3c[];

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
s32 func_02071890(s32);
s32 func_02071968(s32);
void func_02072724(s32, s32);
void func_02072ab0(void *, s32);
extern u8 data_02153508[];
extern u8 data_02153618[];
void func_0209d55c(s32 arg0) {
    Obj *p;
    Unk1 *q;
    s16 v;
    s32 h;

    v = data_0212ec3c[arg0];
    p = (Obj *) data_02153508;
    q = (Unk1 *) data_02153618;
    h = p->unk_04;
    if (v == -1) {
        return;
    }
    if (p->unk_16 != -1) {
        func_02071890(h);
    }
    p->unk_16 = func_02071968(h);
    func_02072724(v, h);
    func_02072ab0((u8 *) q, v);
    q->unk_0c = 1;
}
