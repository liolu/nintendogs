/* compiler: 1.2/base -pragma "opt_common_subs off" */
/* func_ov005_02163008 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u32 w[3];
} T3;
typedef struct {
    u32 w[12];
} T12;

typedef struct Ent {
    u8 unk_00[0x24];
    T3 f24;
    T3 f30;
    T12 f3c;
    u8 pad1[0x88 - 0x6c];
} Ent;

typedef struct Child {
    u16 h;
    u8 unk_02[0x52];
    Ent *a;
    Ent *kid[2];
} Child;

typedef struct Rec {
    u8 unk_00[4];
    u16 n4;
    u8 unk_06[2];
    T3 w8;
    T3 w14;
} Rec;

typedef struct Obj {
    u8 unk_00[0x1c];
    s32 flag;
    Rec *rec;
    u8 unk_24[4];
    void (*cb)(void);
    Child *c;
} Obj;

extern void func_ov005_021602c0(Obj *o);
extern void func_ov005_0215eb10(Obj *o, s32 i);
extern void func_ov005_0215e5b8(void);
extern void *func_02003844(u8 *heap, u32 size);
extern void func_0205e950(u8 *buf, u32 n, u8 *p, u32 v);
extern u32 func_0207e718(u8 *buf);
extern Ent *func_020c4da0(u8 *heap, u32 v);
extern Ent *func_020c5464(u8 *heap, u32 size, Ent *p);
extern void func_020c5148(Ent *p, u32 v);
extern void func_020c5184(Ent *p, u32 v);
extern void func_020c5134(Ent *p, u32 v);
extern void func_020c4eec(u8 *v, Ent *p);
extern void func_01ff8020(u8 *p, s32 a, s32 b);

void func_ov005_0215ec24(Obj *o, u8 *heap, Rec *rec) {
    u8 buf[64];
    s32 i;
    Child *c;
    Ent *puVar3;
    Ent *puVar4;
    s32 iv;

    func_ov005_021602c0(o);
    o->cb   = func_ov005_0215e5b8;
    o->flag = 1;
    o->rec  = rec;
    o->c    = func_02003844(heap, 0x60);
    c       = o->c;
    if (c == 0) {
        return;
    }
    func_0205e950(buf, 64, data_ov005_02161a50, data_ov005_02161a4c);
    puVar3 = func_020c4da0(heap, func_0207e718(buf));
    func_0205e950(buf, 64, data_ov005_02161a68, data_ov005_02161a4c);
    puVar4 = func_020c4da0(heap, func_0207e718(buf));
    c->h   = rec->n4;
    c->a   = func_020c5464(heap, 0x88, puVar3);
    func_020c5148(c->a, 0x39ce);
    func_020c5184(c->a, 0x7fff);
    func_020c5134(c->a, 3);
    c->a->f30 = rec->w8;
    c->a->f24 = rec->w14;
    iv        = rec->n4 >> 4;
    func_01ff8020((u8 *) c->a + 0x3c, data_02124ad8[iv * 2], data_02124ad8[iv * 2 + 1]);
    func_020c4eec(data_ov005_02161dc0 + 4, c->a);
    for (i = 0; i < 2; i++) {
        c->kid[i] = func_020c5464(heap, 0x88, puVar4);
        func_020c5148(c->kid[i], 0x39ce);
        func_020c5184(c->kid[i], 0x7fff);
        func_020c5134(c->kid[i], 3);
        func_020c4eec(data_ov005_02161dc0 + 4, c->kid[i]);
        c->kid[i]->f24 = rec->w14;
        c->kid[i]->f3c = c->a->f3c;
        func_ov005_0215eb10(o, i);
    }
}
