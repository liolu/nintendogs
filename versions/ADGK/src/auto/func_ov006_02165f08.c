/* compiler: 1.2/base -pragma "opt_common_subs off" */
/* func_ov006_02167e68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_ov006_021675a4(Obj *o);
extern void func_ov006_02165df4(Obj *o, s32 i);
extern void func_ov006_0216589c(void);
extern void *func_020869ec(u8 *heap, u32 size);
extern void func_0205a120(u8 *buf, u32 n, u8 *p, u32 v);
extern u32 func_02079698(u8 *buf);
extern Ent *func_0208fc3c(u8 *heap, u32 v);
extern Ent *func_02090300(u8 *heap, u32 size, Ent *p);
extern void func_0208ffe4(Ent *p, u32 v);
extern void func_02090020(Ent *p, u32 v);
extern void func_0208ffd0(Ent *p, u32 v);
extern void func_0208fd88(u8 *v, Ent *p);
extern void func_01ffdadc(u8 *p, s32 a, s32 b);

void func_ov006_02165f08(Obj *o, u8 *heap, Rec *rec) {
    u8 buf[64];
    s32 i;
    Child *c;
    Ent *puVar3;
    Ent *puVar4;
    s32 iv;

    func_ov006_021675a4(o);
    o->cb   = func_ov006_0216589c;
    o->flag = 1;
    o->rec  = rec;
    o->c    = func_020869ec(heap, 0x60);
    c       = o->c;
    if (c == 0) {
        return;
    }
    func_0205a120(buf, 64, data_ov006_02168d50, data_ov006_02168d4c);
    puVar3 = func_0208fc3c(heap, func_02079698(buf));
    func_0205a120(buf, 64, data_ov006_02168d68, data_ov006_02168d4c);
    puVar4 = func_0208fc3c(heap, func_02079698(buf));
    c->h   = rec->n4;
    c->a   = func_02090300(heap, 0x88, puVar3);
    func_0208ffe4(c->a, 0x39ce);
    func_02090020(c->a, 0x7fff);
    func_0208ffd0(c->a, 3);
    c->a->f30 = rec->w8;
    c->a->f24 = rec->w14;
    iv        = rec->n4 >> 4;
    func_01ffdadc((u8 *) c->a + 0x3c, data_02128a8c[iv * 2], data_02128a8c[iv * 2 + 1]);
    func_0208fd88(data_ov006_021690c0 + 4, c->a);
    for (i = 0; i < 2; i++) {
        c->kid[i] = func_02090300(heap, 0x88, puVar4);
        func_0208ffe4(c->kid[i], 0x39ce);
        func_02090020(c->kid[i], 0x7fff);
        func_0208ffd0(c->kid[i], 3);
        func_0208fd88(data_ov006_021690c0 + 4, c->kid[i]);
        c->kid[i]->f24 = rec->w14;
        c->kid[i]->f3c = c->a->f3c;
        func_ov006_02165df4(o, i);
    }
}
