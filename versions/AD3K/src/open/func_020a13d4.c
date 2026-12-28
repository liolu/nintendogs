#include "m2c.h"

extern s16 data_02134700[];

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
s32 func_0206d5bc(s32);
s32 func_0206d6a8(s32);
void func_0206e478(s32, s32);
void func_0206e804(void *, s32);
extern u8 data_0215c680[];
extern u8 data_0215c794[];
void func_020a13d4(s32 arg0) {
    Obj *p;
    Unk1 *q;
    s16 v;
    s32 h;

    v = data_02134700[arg0];
    p = (Obj *) data_0215c680;
    q = (Unk1 *) data_0215c794;
    h = p->unk_04;
    if (v == -1) {
        return;
    }
    if (p->unk_16 != -1) {
        func_0206d5bc(h);
    }
    p->unk_16 = func_0206d6a8(h);
    func_0206e478(v, h);
    func_0206e804((u8 *) q, v);
    q->unk_0c = 1;
}
