#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u16 unk_08;
} Obj;
void func_020b777c(s32, s32, s32, s32, s32);
void func_020a7d20(Unk1 *arg0) {
    typedef struct {
        s16 a;
        u16 c;
    } Out;
    Obj *p;
    Out s;
    s32 b;
    s32 v[3];

    p    = (Obj *) data_0215561c;
    v[0] = 0;
    v[1] = 0;
    v[2] = 0;
    func_020b777c((s32) (s32 *) arg0, (s32) v, (s32) &b, (s32) &s, (s32) &s.c);
    *(u16 *) (s32 *) p = s.c;
    p->unk_04          = arg0->unk_04;
    p->unk_08          = 0;
}
