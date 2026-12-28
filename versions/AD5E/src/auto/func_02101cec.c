/* compiler: 1.2/base */
/* func_020f75bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02145fac[];
extern u8 data_02145fbc[];
extern u8 data_02145fcc[];
extern u8 data_02145fe8[];
extern u8 data_02145ff8[];
extern u8 data_021319cc[];
extern u8 data_021319c8[];
extern u8 data_02146010[];
extern u8 data_02146028[];
extern u8 data_02146040[];
extern u8 data_02146058[];
extern u8 data_021319d0[];
extern u8 data_021319d8[];
extern u8 data_021319e8[];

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

extern u8 *data_02159e50;
extern u8 *data_02159f08;

extern void func_020cf170(void *p);
extern void func_02118b9c(s32 a);
extern void *func_02118a94(void);
extern void func_020c6c18(void *a, s16 b, Ent *c);
extern s32 func_02118ac4(s32 a, u8 *b);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_0210c15c(void);
extern void func_0210bcfc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0210b6e8(s32 a, s32 b);
extern s32 func_020cbbe8(s32 a, s32 b, s32 c);
extern void func_0210b58c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02106e40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02118fd0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_0211ca54(s32 a, s32 b);
extern s32 func_0211ca24(s32 a, s32 b);
extern void func_0211c5fc(s32 a, u16 b, s32 c);
extern void func_0211c8b4(s32 a, s32 b, s16 c, s16 d);
extern void func_021131a0(void);
extern void func_0208ff8c(s32 a);

void func_02101cec(Work *p) {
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
    func_02118b9c(20);

    for (i = 1; i <= 8; i++) {
        func_020c6c18(func_02118a94(), i, (Ent *) ((u8 *) p->ent + (i - 1) * 12));
    }

    a1 = func_02118ac4(20, data_02145fac);
    a2 = func_02118ac4(20, data_02145fbc);
    a3 = func_02118ac4(20, data_02145fcc);
    a4 = func_02118ac4(20, data_02145fe8);
    a5 = func_02118ac4(20, data_02145ff8);
    func_0211cef4(2, a1);
    func_0211cf28(2, a2);
    func_0211cd34(2, a3);
    func_0211ccd8(2, a5);
    func_0210c15c();

    v.x = 0;
    v.y = 0;
    v.z = 0;
    for (i = 0; i < 2; i++) {
        func_0210bcfc(v.x, a3, a2, data_021319cc[i], v.x);
        func_0210b6e8(v.y, data_021319cc[i]);
        func_0210b58c(v.z, a4, data_021319cc[i], data_021319c8[i], func_020cbbe8(((Obj *) data_02159e50)->unk_30, 201, i));
    }

    ((Unk1 *) data_02159f08)->unk_c838 = 4;
    ((Unk1 *) data_02159f08)->unk_c83c = 0;
    func_02106e40(20, data_02146010, data_02146028, data_02146040, data_02146058);

    for (i = 0; i < 8; i++) {
        func_02118fd0(2, data_021319d0[i], i + 6, p->ent[i].a, p->ent[i].b, p->ent[i].c, 0, 0);
    }

    for (i = 0; i < 8; i++) {
        p->ofs[i].x = func_0211ca54(2, data_021319d8[i]) - func_0211ca54(2, 20);
        p->ofs[i].y = func_0211ca24(2, data_021319d8[i]) - func_0211ca24(2, 20);
    }

    for (i = 0; i < 21; i++) {
        func_0211c5fc(2, i, 0);
    }
    func_021131a0();

    for (j = 0; j < 20; j++) {
        func_0211c5fc(2, data_021319e8[j], 1);
        func_0211c8b4(2, data_021319e8[j], 0, p->fc >> 12);
    }

    sel = p->sel;
    if (sel >= 1 && sel <= 8) {
        func_0211c5fc(2, 20, 1);
        func_0211c8b4(2, 20, p->ofs[sel - 1].x, p->ofs[sel - 1].y + (p->fc >> 12));
        func_0211c8b4(2, data_021319d0[sel - 1], 2, (p->fc >> 12) + 2);
    } else {
        func_0211c5fc(2, 20, 0);
    }
    func_0208ff8c(48);
}
