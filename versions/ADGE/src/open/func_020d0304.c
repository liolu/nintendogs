#include "m2c.h"

typedef struct {
    u8 unk_00[0x8fe];
    u16 unk_8fe;
} Unk6;

typedef struct {
    u8 unk_00[0x6ae];
    u16 unk_6ae;
} Unk5;

typedef struct {
    u8 unk_00[0x22];
    u16 unk_22;
} Unk4;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u16 unk_08;
    u16 unk_0a;
} Unk3;

typedef struct {
    u8 unk_00[0x640];
    u32 unk_640;
} Unk2;

typedef struct {
    u8 unk_00[0x141c];
    u8 *unk_141c;
} Unk1;

typedef struct {
    u8 unk_00[0x144c];
    s32 *unk_144c;
} Obj;
extern void *data_02159e38;
extern void func_0206cbdc(s32, void *, s32);
extern u32 func_02080978(void);
void func_020d0304(s32 arg0, s16 arg1) {
    Obj *base;
    Unk6 *p;
    Unk2 *q;
    Unk3 *e;
    Unk1 *P;
    Unk5 *t;
    Unk4 *u;
    u16 c;
    u32 r;
    u64 v;

    base = (Obj *) (arg1 * 0x18 + (s32) data_02159e38);
    p    = (Unk6 *) (base->unk_144c);
    q    = (Unk2 *) ((s32 *) p + 1);
    func_0206cbdc(arg0, (s32 *) q, 0x85C);
    e                          = (Unk3 *) ((s32 *) ((s8 *) (s32 *) q + 0x640));
    r                          = func_02080978();
    P                          = (Unk1 *) ((u8 *) data_02159e38);
    t                          = (Unk5 *) ((u8 *) P->unk_141c);
    v                          = *(u64 *) ((u8 *) t + 4);
    q->unk_640 = (u32) v;
    e->unk_04     = (u32) (v >> 32);
    t                          = (Unk5 *) ((u8 *) P->unk_141c);
    u                          = (Unk4 *) ((u8 *) t + 0x60);
    c                          = u->unk_22;
    u->unk_22  = c + 1;
    t->unk_6ae = t->unk_6ae | 1;
    e->unk_08     = c;
    e->unk_0a   = (u16) (r * 0x10DCD + 1);
    p->unk_8fe = p->unk_8fe | 1;
}
