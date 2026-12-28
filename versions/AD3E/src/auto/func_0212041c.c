/* compiler: 1.2/base */
/* func_020f75bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214b818[];
extern u8 data_0214b828[];
extern u8 data_0214b838[];
extern u8 data_0214b854[];
extern u8 data_0214b864[];
extern u8 data_021319c8[];
extern u8 data_021319c4[];
extern u8 data_0214b87c[];
extern u8 data_0214b894[];
extern u8 data_0214b8ac[];
extern u8 data_0214b8c4[];
extern u8 data_021319cc[];
extern u8 data_021319d4[];
extern u8 data_021319e4[];

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

typedef struct {
    s16 x, y;
} Ofs;
typedef struct {
    s32 a, b, c;
} Ent;
typedef struct {
    s32 x, y, z;
} Vec;

typedef struct {
    s32 f0;         /* 0x00 */
    s32 f4;         /* 0x04 */
    s32 f8;         /* 0x08 */
    s32 fc;         /* 0x0c */
    s32 f10;        /* 0x10 */
    Ofs ofs[8];     /* 0x14 */
    u8 pad34[0x40]; /* 0x34 */
    u8 sub74[0x58]; /* 0x74 */
    u16 sel;        /* 0xcc */
    u16 padce;
    Ent ent[8];     /* 0xd0 */
    u8 pad130[0x1ca0 - 0x130];
    s32 f1ca0;      /* 0x1ca0 */
} Work;

extern u8 *data_02159e30;
extern u8 *data_02159eb4;

extern void func_020cf170(void *p);
extern void func_020ff1b4(s32 a);
extern void *func_020ff0ac(void);
extern void func_020c6c18(void *a, s16 b, Ent *c);
extern s32 func_020ff0dc(s32 a, u8 *b);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020f2774(void);
extern void func_020f2314(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020f1d00(s32 a, s32 b);
extern s32 func_020cbbe8(s32 a, s32 b, s32 c);
extern void func_020f1ba4(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020ed458(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020ff5e8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_0210306c(s32 a, s32 b);
extern s32 func_0210303c(s32 a, s32 b);
extern void func_02102c14(s32 a, u16 b, s32 c);
extern void func_02102ecc(s32 a, s32 b, s16 c, s16 d);
extern void func_020f97b8(void);
extern void func_0208ff8c(s32 a);

void func_0212041c(Work *p) {
    s32 i;
    s32 j;
    s32 a1, a2, a3, a4, a5;
    Vec v;
    u32 sel;

    p->f8  = 0;
    p->f0  = 0;
    p->f4  = p->f0;
    p->fc  = 409600;
    p->f10 = 0;
    func_020cf170(p->sub74);
    p->f1ca0 = -2;
    func_020ff1b4(20);

    for (i = 1; i <= 8; i++) {
        func_020c6c18(func_020ff0ac(), i, (Ent *) ((u8 *) p->ent + (i - 1) * 12));
    }

    a1 = func_020ff0dc(20, data_0214b818);
    a2 = func_020ff0dc(20, data_0214b828);
    a3 = func_020ff0dc(20, data_0214b838);
    a4 = func_020ff0dc(20, data_0214b854);
    a5 = func_020ff0dc(20, data_0214b864);
    func_0210350c(2, a1);
    func_02103540(2, a2);
    func_0210334c(2, a3);
    func_021032f0(2, a5);
    func_020f2774();

    v.x = 0;
    v.y = 0;
    v.z = 0;
    for (i = 0; i < 2; i++) {
        func_020f2314(v.x, a3, a2, data_021319c8[i], v.x);
        func_020f1d00(v.y, data_021319c8[i]);
        func_020f1ba4(v.z, a4, data_021319c8[i], data_021319c4[i], func_020cbbe8(((Obj *) data_02159e30)->unk_30, 201, i));
    }

    ((Unk1 *) data_02159eb4)->unk_c838 = 4;
    ((Unk1 *) data_02159eb4)->unk_c83c = 0;
    func_020ed458(20, data_0214b87c, data_0214b894, data_0214b8ac, data_0214b8c4);

    for (i = 0; i < 8; i++) {
        func_020ff5e8(2, data_021319cc[i], i + 6, p->ent[i].a, p->ent[i].b, p->ent[i].c, 0, 0);
    }

    for (i = 0; i < 8; i++) {
        p->ofs[i].x = func_0210306c(2, data_021319d4[i]) - func_0210306c(2, 20);
        p->ofs[i].y = func_0210303c(2, data_021319d4[i]) - func_0210303c(2, 20);
    }

    for (i = 0; i < 21; i++) {
        func_02102c14(2, i, 0);
    }
    func_020f97b8();

    for (j = 0; j < 20; j++) {
        func_02102c14(2, data_021319e4[j], 1);
        func_02102ecc(2, data_021319e4[j], 0, p->fc >> 12);
    }

    sel = p->sel;
    if (sel >= 1 && sel <= 8) {
        func_02102c14(2, 20, 1);
        func_02102ecc(2, 20, p->ofs[sel - 1].x, p->ofs[sel - 1].y + (p->fc >> 12));
        func_02102ecc(2, data_021319cc[sel - 1], 2, (p->fc >> 12) + 2);
    } else {
        func_02102c14(2, 20, 0);
    }
    func_0208ff8c(48);
}
