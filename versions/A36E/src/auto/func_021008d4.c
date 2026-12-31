/* compiler: 1.2/base */
/* func_020b8190 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02148a34[];
extern u8 data_02148a50[];
extern u8 data_02148a6c[];
extern u8 data_02148a88[];
extern u8 data_02148aac[];
extern u8 data_02148acc[];
extern u8 data_02148aec[];
extern u8 data_02148b0c[];
extern u8 data_02148b10[];
extern u8 data_02148b30[];
extern u8 data_02148b50[];

typedef struct {
    u8 pad_0[0xc54];
    s32 unk_0c54;
    u8 pad_c58[0xaa04];
    s32 unk_b65c;
    s32 unk_b660;
} Unk1;

extern u8 *data_02154940;
extern u8 data_021534c4[];

extern u64 func_020eb2b4(s32 a, u8 *b);
extern s32 func_020eb1dc(s32 a, u8 *b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9c9c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern s32 func_02092aa8(void);
extern s32 func_020905f0(void);
extern void func_020eefe8(s32 a, s32 b, s16 c, s32 d);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020eef24(s32 a, s32 b, s32 c);
extern void func_020d9b48(s32 a, u8 *b, s32 c);
extern void func_020d9dd0(s32 a, s32 b, s32 c);
extern void func_020deef0(void);
extern u16 *func_0208e2e4(s32 a, u8 *b, s32 c);
extern void func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de480(s32 a, s32 b);
extern void func_020de324(s32 a, s32 b, s32 c, s32 d, u16 *e);
extern void func_02100fac(u8 *p);
extern void func_020e5cc8(void);
extern void func_020e57f0(s32 a);
extern s32 func_020f7998(s32 a);
extern s32 func_020f7888(s32 a);
extern void func_0206c230(s32 a, u8 *b, s32 c);
extern void func_0206c218(s32 a, u8 *b, s32 c);

typedef struct {
    s32 val;
    s32 flag;
} Rec;
typedef struct {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
} Ent;
typedef struct {
    u8 b[16];
} Slot;
typedef struct {
    Ent a[3];
    Ent b[5];
} EntPair;

typedef struct {
    s32 pad0;
    s32 n4;
    s32 n8;
    s32 n0c;
    s32 n10;
    u8 pad14[8];
    s32 m1c;
    u8 pad20[4];
    Rec rec[5];
    union {
        EntPair s;
        Ent all[8];
    } ent;
    u8 pad8c[0x60];
    Slot sa[3];
    Slot sb[5];
    u8 pad16c[0xb18 - 0x16c];
    s32 mode;
} Obj;

void func_021008d4(Obj *p) {
    u8 *puVar11;
    u64 t60;
    s32 iVar5, iVar6, iVar7, iVar8, iVar9;
    s32 i, v, k;
    u16 *puVar10;
    u8 *rec;
    s32 id;
    vu16 z40;
    vu16 z42;

    puVar11 = (u8 *) &p->mode;
    t60     = func_020eb2b4(0x2e, puVar11);
    t60     = func_020eb2b4(0x36, (u8 *) (u32) (t60 >> 32));
    func_020eb2b4(0x37, (u8 *) (u32) (t60 >> 32));
    iVar5 = func_020eb1dc(0x2e, data_02148a34);
    iVar6 = func_020eb1dc(0x2e, data_02148a50);
    iVar7 = func_020eb1dc(0x2e, data_02148a6c);
    iVar8 = func_020eb1dc(0x2e, data_02148a88);
    iVar9 = func_020eb1dc(0x2e, data_02148aac);
    func_020ef69c(2, iVar5);
    func_020ef6c8(2, iVar6);
    func_020ef670(2, iVar7);
    func_020ef4f8(2, iVar8);
    func_020ef4a4(2, iVar9);
    func_020d9c9c(0x2e, data_02148acc, data_02148aec, data_02148b0c, data_02148b10);
    ((Unk1 *) data_02154940)->unk_b65c = 5;
    ((Unk1 *) data_02154940)->unk_b660 = 1;
    p->n4                              = func_02092aa8();
    p->n8                              = func_020905f0();
    p->n10                             = -1;
    p->n0c                             = p->n10;

    i = 0;
    v = 128;
    do {
        p->rec[i].val  = v;
        p->rec[i].flag = (p->n4 > (i + 1) / 2 || p->n8 > i) ? 0 : 1;
        i++;
        v += 64;
    } while (i < 5);

    for (i = 0; i < 8; i++) {
        u16 w           = (u16) i;
        p->ent.all[i].a = w;
        p->ent.all[i].b = i + 8;
        p->ent.all[i].c = i + 16;
        p->ent.all[i].d = w;
    }

    for (i = 0; i < 5; i++) {
        if (i % 2 == 0) {
            s32 w = -p->rec[i].val;
            if (w < -128) {
                w = -128;
            } else if (w > 128) {
                w = 128;
            }
            k = i / 2;
            func_020eefe8(2, p->ent.s.a[k].a, w, 0);
            func_020eefe8(2, p->ent.s.a[k].b, w, 0);
            func_020eefe8(2, p->ent.s.a[k].c, w, 0);
        }
        {
            s32 u = p->rec[i].val;
            if (u < -128) {
                u = -128;
            } else if (u > 128) {
                u = 128;
            }
            func_020eefe8(2, p->ent.s.b[i].a, u, 0);
            func_020eefe8(2, p->ent.s.b[i].b, u, 0);
            func_020eefe8(2, p->ent.s.b[i].c, u, 0);
        }
    }

    for (i = p->n4; i < 3; i++) {
        func_020eee24(2, p->ent.s.a[i].a, 0);
        func_020eee24(2, p->ent.s.a[i].b, 0);
        func_020eee24(2, p->ent.s.a[i].c, 0);
    }
    for (i = p->n8; i < 5; i++) {
        func_020eee24(2, p->ent.s.b[i].a, 0);
        func_020eee24(2, p->ent.s.b[i].b, 0);
        func_020eee24(2, p->ent.s.b[i].c, 0);
    }

    switch (*(s32 *) puVar11) {
        case 0:
        case 1:
            p->m1c = 0;
            func_020eef24(2, 0, 0);
            func_020eef24(2, 1, 0);
            func_020eef24(2, 2, 0);
            func_020eef24(2, 3, 2);
            func_020eef24(2, 4, 2);
            func_020eef24(2, 5, 2);
            func_020eef24(2, 6, 2);
            func_020eef24(2, 7, 2);
            func_020d9b48(0x2e, data_02148b30, 2);
            break;
        case 2:
            p->m1c = 1;
            func_020eef24(2, 0, 2);
            func_020eef24(2, 1, 2);
            func_020eef24(2, 2, 2);
            func_020eef24(2, 3, 0);
            func_020eef24(2, 4, 0);
            func_020eef24(2, 5, 0);
            func_020eef24(2, 6, 0);
            func_020eef24(2, 7, 0);
            func_020d9b48(0x2e, data_02148b50, 2);
            break;
        case 3:
            p->m1c = 2;
            break;
    }
    func_020d9dd0(2, 1, 8);
    func_020deef0();
    puVar10 = func_0208e2e4(*(s32 *) (*(u8 **) data_021534c4 + 0x24), (u8 *) 0x251d, 1);
    func_020dea90(0, iVar8, iVar6, 0x18, 0);
    func_020de480(0, 0x18);
    func_020de324(0, iVar7, 0x18, 8, puVar10);
    puVar10 = func_0208e2e4(*(s32 *) (*(u8 **) data_021534c4 + 0x24), (u8 *) 0x251d, 0);
    func_020dea90(0, iVar8, iVar6, 0x19, 0);
    func_020de480(0, 0x19);
    func_020de324(0, iVar7, 0x19, 9, puVar10);
    func_02100fac((u8 *) p);
    func_020e5cc8();
    func_020e57f0(0);

    ((Unk1 *) data_02154940)->unk_0c54 = 3;
    for (i = 0; i < 3; i++) {
        id = func_020f7998(i);
        if (id != 0) {
            func_0206c230(id + 120, p->sa[i].b, 16);
        } else {
            z40 = 0;
            func_0206c218(z40, p->sa[i].b, 16);
        }
    }
    {
        u8 *q;
        s32 j;
        s32 jd;
        q = (u8 *) &p->sb[0];
        for (j = 0; j < 5; j++) {
            jd = func_020f7888(j);
            if (jd != 0) {
                func_0206c230(jd + 120, q, 16);
            } else {
                z42 = 0;
                func_0206c218(z42, q, 16);
            }
            q += 16;
        }
    }
}
