/* compiler: 1.2/base -pragma "opt_common_subs off" */
/* func_ov006_02163008 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_ov006_02164504(Obj *o);
extern void func_ov006_02162d54(Obj *o, s32 i);
extern void func_ov006_021627fc(void);
extern void *func_020038b8(u8 *heap, u32 size);
extern void func_0205f050(u8 *buf, u32 n, u8 *p, u32 v);
extern u32 func_0207e5f0(u8 *buf);
extern Ent *func_0208f1f4(u8 *heap, u32 v);
extern Ent *func_0208f8b8(u8 *heap, u32 size, Ent *p);
extern void func_0208f59c(Ent *p, u32 v);
extern void func_0208f5d8(Ent *p, u32 v);
extern void func_0208f588(Ent *p, u32 v);
extern void func_0208f340(u8 *v, Ent *p);
extern void func_01ff8020(u8 *p, s32 a, s32 b);

void func_ov006_02162e68(Obj *o, u8 *heap, Rec *rec) {
    u8 buf[64];
    s32 i;
    Child *c;
    Ent *puVar3;
    Ent *puVar4;
    s32 iv;

    func_ov006_02164504(o);
    o->cb   = func_ov006_021627fc;
    o->flag = 1;
    o->rec  = rec;
    o->c    = func_020038b8(heap, 0x60);
    c       = o->c;
    if (c == 0) {
        return;
    }
    func_0205f050(buf, 64, data_ov006_02165cb0, data_ov006_02165cac);
    puVar3 = func_0208f1f4(heap, func_0207e5f0(buf));
    func_0205f050(buf, 64, data_ov006_02165cc8, data_ov006_02165cac);
    puVar4 = func_0208f1f4(heap, func_0207e5f0(buf));
    c->h   = rec->n4;
    c->a   = func_0208f8b8(heap, 0x88, puVar3);
    func_0208f59c(c->a, 0x39ce);
    func_0208f5d8(c->a, 0x7fff);
    func_0208f588(c->a, 3);
    c->a->f30 = rec->w8;
    c->a->f24 = rec->w14;
    iv        = rec->n4 >> 4;
    func_01ff8020((u8 *) c->a + 0x3c, data_021267f4[iv * 2], data_021267f4[iv * 2 + 1]);
    func_0208f340(data_ov006_02166020 + 4, c->a);
    for (i = 0; i < 2; i++) {
        c->kid[i] = func_0208f8b8(heap, 0x88, puVar4);
        func_0208f59c(c->kid[i], 0x39ce);
        func_0208f5d8(c->kid[i], 0x7fff);
        func_0208f588(c->kid[i], 3);
        func_0208f340(data_ov006_02166020 + 4, c->kid[i]);
        c->kid[i]->f24 = rec->w14;
        c->kid[i]->f3c = c->a->f3c;
        func_ov006_02162d54(o, i);
    }
}
