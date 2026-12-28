#include "m2c.h"

extern s16 data_02125bec[];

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
s32 func_020a317c(s32);
s32 func_020a3254(s32);
void func_020a3d70(s32, s32);
void func_020a4438(void *, s32);
extern u8 data_0214a2c4[];
extern u8 data_0214a3d0[];
void func_0200d494(s32 arg0) {
    Obj *p;
    Unk1 *q;
    s16 v;
    s32 h;

    v = data_02125bec[arg0];
    p = (Obj *) data_0214a2c4;
    q = (Unk1 *) data_0214a3d0;
    h = p->unk_04;
    if (v == -1) {
        return;
    }
    if (p->unk_16 != -1) {
        func_020a317c(h);
    }
    p->unk_16 = func_020a3254(h);
    func_020a3d70(v, h);
    func_020a4438((u8 *) q, v);
    q->unk_0c = 1;
}
