/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020a2c94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021485ac[];
extern u8 data_021485c8[];
extern u8 data_021485e4[];
extern u8 data_02148600[];
extern u8 data_02148624[];
extern u8 data_02148644[];
extern u8 data_02148664[];
extern u8 data_02148684[];
extern u8 data_02148688[];
extern u8 data_021486a8[];
extern u8 data_021486c8[];

typedef struct {
    u8 pad_0[0xaa0];
    s32 unk_aa0;
    u8 pad_aa4[0xaa04];
    s32 unk_b4a8;
    s32 unk_b4ac;
    u8 pad_b4b0[0x1390];
} Unk1;

extern u8 *data_02153740;
extern u8 data_02154c3c[];

extern u64 func_020b50fc(s32 a, u8 *b);
extern s32 func_020b5024(s32 a, u8 *b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b93a0(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a3c40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern s32 func_020cac9c(void);
extern s32 func_020c87e4(void);
extern void func_020b8ce8(s32 a, s32 b, s16 c, s32 d);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern void func_020b8c1c(s32 a, s32 b, s32 c);
extern void func_020a3aec(s32 a, u8 *b, s32 c);
extern void func_020a3d7c(s32 a, s32 b, s32 c);
extern void func_020a8ec4(void);
extern u16 *func_020c6530(s32 a, u8 *b, s32 c);
extern void func_020a8a64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a8458(s32 a, s32 b);
extern void func_020a82fc(s32 a, s32 b, s32 c, s32 d, u16 *e);
extern void func_02103ccc(u8 *p);
extern void func_020afc00(void);
extern void func_020af728(s32 a);
extern s32 func_020fa9b8(s32 a);
extern s32 func_020fa8a8(s32 a);
extern void func_0206dfd4(s32 a, u8 *b, s32 c);
extern void func_0206dfbc(s32 a, u8 *b, s32 c);

typedef struct {
    s32 val;
    s32 flag;
} Rec;
typedef struct {
    u16 a, b, c, d;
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
    u8 pad16c[0x964 - 0x16c];
    s32 mode;
} Obj;

void func_021035f4(Obj *p) {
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
    t60     = func_020b50fc(0x2e, puVar11);
    t60     = func_020b50fc(0x36, (u8 *) (u32) (t60 >> 32));
    func_020b50fc(0x37, (u8 *) (u32) (t60 >> 32));
    iVar5 = func_020b5024(0x2e, data_021485ac);
    iVar6 = func_020b5024(0x2e, data_021485c8);
    iVar7 = func_020b5024(0x2e, data_021485e4);
    iVar8 = func_020b5024(0x2e, data_02148600);
    iVar9 = func_020b5024(0x2e, data_02148624);
    func_020b93d4(2, iVar5);
    func_020b9408(2, iVar6);
    func_020b93a0(2, iVar7);
    func_020b9218(2, iVar8);
    func_020b91bc(2, iVar9);
    func_020a3c40(0x2e, data_02148644, data_02148664, data_02148684, data_02148688);
    ((Unk1 *) data_02153740)->unk_b4a8 = 5;
    ((Unk1 *) data_02153740)->unk_b4ac = 1;
    p->n4                              = func_020cac9c();
    p->n8                              = func_020c87e4();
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
            func_020b8ce8(2, p->ent.s.a[k].a, w, 0);
            func_020b8ce8(2, p->ent.s.a[k].b, w, 0);
            func_020b8ce8(2, p->ent.s.a[k].c, w, 0);
        }
        {
            s32 u = p->rec[i].val;
            if (u < -128) {
                u = -128;
            } else if (u > 128) {
                u = 128;
            }
            func_020b8ce8(2, p->ent.s.b[i].a, u, 0);
            func_020b8ce8(2, p->ent.s.b[i].b, u, 0);
            func_020b8ce8(2, p->ent.s.b[i].c, u, 0);
        }
    }

    for (i = p->n4; i < 3; i++) {
        func_020b8b0c(2, p->ent.s.a[i].a, 0);
        func_020b8b0c(2, p->ent.s.a[i].b, 0);
        func_020b8b0c(2, p->ent.s.a[i].c, 0);
    }
    for (i = p->n8; i < 5; i++) {
        func_020b8b0c(2, p->ent.s.b[i].a, 0);
        func_020b8b0c(2, p->ent.s.b[i].b, 0);
        func_020b8b0c(2, p->ent.s.b[i].c, 0);
    }

    switch (*(s32 *) puVar11) {
        case 0:
        case 1:
            p->m1c = 0;
            func_020b8c1c(2, 0, 0);
            func_020b8c1c(2, 1, 0);
            func_020b8c1c(2, 2, 0);
            func_020b8c1c(2, 3, 2);
            func_020b8c1c(2, 4, 2);
            func_020b8c1c(2, 5, 2);
            func_020b8c1c(2, 6, 2);
            func_020b8c1c(2, 7, 2);
            func_020a3aec(0x2e, data_021486a8, 2);
            break;
        case 2:
            p->m1c = 1;
            func_020b8c1c(2, 0, 2);
            func_020b8c1c(2, 1, 2);
            func_020b8c1c(2, 2, 2);
            func_020b8c1c(2, 3, 0);
            func_020b8c1c(2, 4, 0);
            func_020b8c1c(2, 5, 0);
            func_020b8c1c(2, 6, 0);
            func_020b8c1c(2, 7, 0);
            func_020a3aec(0x2e, data_021486c8, 2);
            break;
        case 3:
            p->m1c = 2;
            break;
    }
    func_020a3d7c(2, 1, 8);
    func_020a8ec4();
    puVar10 = func_020c6530(*(s32 *) (*(u8 **) data_02154c3c + 0x24), (u8 *) 0x251d, 1);
    func_020a8a64(0, iVar8, iVar6, 0x18, 0);
    func_020a8458(0, 0x18);
    func_020a82fc(0, iVar7, 0x18, 8, puVar10);
    puVar10 = func_020c6530(*(s32 *) (*(u8 **) data_02154c3c + 0x24), (u8 *) 0x251d, 0);
    func_020a8a64(0, iVar8, iVar6, 0x19, 0);
    func_020a8458(0, 0x19);
    func_020a82fc(0, iVar7, 0x19, 9, puVar10);
    func_02103ccc((u8 *) p);
    func_020afc00();
    func_020af728(0);

    ((Unk1 *) data_02153740)->unk_aa0 = 3;
    for (i = 0; i < 3; i++) {
        id = func_020fa9b8(i);
        if (id != 0) {
            func_0206dfd4(id + 120, p->sa[i].b, 16);
        } else {
            z40 = 0;
            func_0206dfbc(z40, p->sa[i].b, 16);
        }
    }
    {
        u8 *q;
        s32 j;
        s32 jd;
        q = (u8 *) &p->sb[0];
        for (j = 0; j < 5; j++) {
            jd = func_020fa8a8(j);
            if (jd != 0) {
                func_0206dfd4(jd + 120, q, 16);
            } else {
                z42 = 0;
                func_0206dfbc(z42, q, 16);
            }
            q += 16;
        }
    }
}
