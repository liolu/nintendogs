/* compiler: 1.2/base */
/* func_020f75bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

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
    u8 pad130[0x90c - 0x130];
    s32 f1ca0;      /* 0x90c */
} Work;

extern u8 data_02148e4c[];
extern u8 data_02148e5c[];
extern u8 data_02148e6c[];
extern u8 data_02148e88[];
extern u8 data_02148e98[];
extern u8 data_021326dc[];
extern u8 data_021326d8[];
extern u8 data_021326e0[];
extern u8 data_021326e8[];
extern u8 data_021326f8[];
extern u8 *data_021569e4;
extern u8 *data_021554e8;
extern u8 data_02148ef8[];
extern u8 data_02148eb0[];
extern u8 data_02148ec8[];
extern u8 data_02148ee0[];

extern void func_021037ec(void *p);
extern void func_020ef708(s32 a);
extern void *func_020ef600(void);
extern void func_020fb844(void *a, s16 b, Ent *c);
extern s32 func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020e38ac(void);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e2e40(s32 a, s32 b);
extern s32 func_02100478(s32 a, s32 b, s32 c);
extern void func_020e2ce4(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020efb14(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020f34e8(s32 a, s32 b);
extern s32 func_020f34bc(s32 a, s32 b);
extern void func_020f309c(s32 a, u16 b, s32 c);
extern void func_020f334c(s32 a, s32 b, s16 c, s16 d);
extern void func_020e9f0c(void);
extern void func_0200ecb4(s32 a);

void func_0211ef40(Work *p) {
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
    func_021037ec(p->sub74);
    p->f1ca0 = -2;
    func_020ef708(20);

    for (i = 1; i <= 8; i++) {
        func_020fb844(func_020ef600(), i, (Ent *) ((u8 *) p->ent + (i - 1) * 12));
    }

    a1 = func_020ef630(20, data_02148e4c);
    a2 = func_020ef630(20, data_02148e5c);
    a3 = func_020ef630(20, data_02148e6c);
    a4 = func_020ef630(20, data_02148e88);
    a5 = func_020ef630(20, data_02148e98);
    func_020f3964(2, a1);
    func_020f3998(2, a2);
    func_020f37a8(2, a3);
    func_020f374c(2, a5);
    func_020e38ac();

    v.x = 0;
    v.y = 0;
    v.z = 0;
    for (i = 0; i < 2; i++) {
        func_020e344c(v.x, a3, a2, data_021326dc[i], v.x);
        func_020e2e40(v.y, data_021326dc[i]);
        func_020e2ce4(v.z, a4, data_021326dc[i], data_021326d8[i], func_02100478(*(s32 *) (data_021569e4 + 0x30), 201, i));
    }

    *(s32 *) (data_021554e8 + 0xb3a0) = 4;
    *(s32 *) (data_021554e8 + 0xb3a4) = 0;
    func_020de60c(20, data_02148eb0, data_02148ec8, data_02148ee0, data_02148ef8);

    for (i = 0; i < 8; i++) {
        func_020efb14(2, data_021326e0[i], i + 6, p->ent[i].a, p->ent[i].b, p->ent[i].c, 0, 0);
    }

    for (i = 0; i < 8; i++) {
        p->ofs[i].x = func_020f34e8(2, data_021326e8[i]) - func_020f34e8(2, 20);
        p->ofs[i].y = func_020f34bc(2, data_021326e8[i]) - func_020f34bc(2, 20);
    }

    for (i = 0; i < 21; i++) {
        func_020f309c(2, i, 0);
    }
    func_020e9f0c();

    for (j = 0; j < 20; j++) {
        func_020f309c(2, data_021326f8[j], 1);
        func_020f334c(2, data_021326f8[j], 0, p->fc >> 12);
    }

    sel = p->sel;
    if (sel >= 1 && sel <= 8) {
        func_020f309c(2, 20, 1);
        func_020f334c(2, 20, p->ofs[sel - 1].x, p->ofs[sel - 1].y + (p->fc >> 12));
        func_020f334c(2, data_021326e0[sel - 1], 2, (p->fc >> 12) + 2);
    } else {
        func_020f309c(2, 20, 0);
    }
    func_0200ecb4(48);
}
