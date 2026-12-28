#include "m2c.h"

#include "globals.h"

extern s32 data_02148b08;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;
s32 func_0200c3ec(s32, s32);
void func_02117058(s32, s32, s32, s32, s32);

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s16 a;
    u16 c;
} Out;

void func_02107ffc(void) {
    Obj *p;
    Unk1 *q;
    Out s;
    s32 b;
    s32 v[3];
    s32 w[3];

    p    = (Obj *) ((s8 *) func_0200c3ec(0xD, 0));
    v[0] = -p->unk_08;
    v[1] = -p->unk_0c;
    v[2] = -p->unk_10;
    v[1] = data_02148b08;
    q    = (Unk1 *) data_02156084;
    w[0] = 0;
    w[1] = 0;
    w[2] = 0;
    func_02117058((s32) v, (s32) w, (s32) &b, (s32) &s, (s32) &s.c);
    *(u16 *) (s32 *) q = s.c;
    q->unk_04          = v[1];
}
