#include "m2c.h"

extern s16 data_0212ba80[];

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
s32 func_020721a0(s32);
s32 func_02072278(s32);
void func_02073034(s32, s32);
void func_020733c0(void *, s32);
extern u8 data_0215424c[];
extern u8 data_0215435c[];
void func_0208e718(s32 arg0) {
    Obj *p;
    Unk1 *q;
    s16 v;
    s32 h;

    v = data_0212ba80[arg0];
    p = (Obj *) data_0215424c;
    q = (Unk1 *) data_0215435c;
    h = p->unk_04;
    if (v == -1) {
        return;
    }
    if (p->unk_16 != -1) {
        func_020721a0(h);
    }
    p->unk_16 = func_02072278(h);
    func_02073034(v, h);
    func_020733c0((u8 *) q, v);
    q->unk_0c = 1;
}
