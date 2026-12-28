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
    u8 pad130[0xac4 - 0x130];
    s32 f1ca0;      /* 0xac4 */
} Work;

extern u8 data_02140bc8[];
extern u8 data_02140bd8[];
extern u8 data_02140be8[];
extern u8 data_02140c04[];
extern u8 data_02140c14[];
extern u8 data_0212f3b4[];
extern u8 data_0212f3b0[];
extern u8 data_0212f3b8[];
extern u8 data_0212f3c0[];
extern u8 data_0212f3d0[];
extern u8 *data_021534c4;
extern u8 *data_02154940;
extern u8 data_02140c74[];
extern u8 data_02140c2c[];
extern u8 data_02140c44[];
extern u8 data_02140c5c[];

extern void func_020917c4(void *p);
extern void func_020eb2b4(s32 a);
extern void *func_020eb1ac(void);
extern void func_020893ec(void *a, s16 b, Ent *c);
extern s32 func_020eb1dc(s32 a, u8 *b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020deef0(void);
extern void func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de480(s32 a, s32 b);
extern s32 func_0208e2e4(s32 a, s32 b, s32 c);
extern void func_020de324(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d9c9c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020eb83c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020ef248(s32 a, s32 b);
extern s32 func_020ef21c(s32 a, s32 b);
extern void func_020eee24(s32 a, u16 b, s32 c);
extern void func_020ef0bc(s32 a, s32 b, s16 c, s16 d);
extern void func_020e5994(void);
extern void func_0209edb4(s32 a);

void func_020d4d88(Work *p) {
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
    func_020917c4(p->sub74);
    p->f1ca0 = -2;
    func_020eb2b4(20);

    for (i = 1; i <= 8; i++) {
        func_020893ec(func_020eb1ac(), i, (Ent *) ((u8 *) p->ent + (i - 1) * 12));
    }

    a1 = func_020eb1dc(20, data_02140bc8);
    a2 = func_020eb1dc(20, data_02140bd8);
    a3 = func_020eb1dc(20, data_02140be8);
    a4 = func_020eb1dc(20, data_02140c04);
    a5 = func_020eb1dc(20, data_02140c14);
    func_020ef69c(2, a1);
    func_020ef6c8(2, a2);
    func_020ef4f8(2, a3);
    func_020ef4a4(2, a5);
    func_020deef0();

    v.x = 0;
    v.y = 0;
    v.z = 0;
    for (i = 0; i < 2; i++) {
        func_020dea90(v.x, a3, a2, data_0212f3b4[i], v.x);
        func_020de480(v.y, data_0212f3b4[i]);
        func_020de324(v.z, a4, data_0212f3b4[i], data_0212f3b0[i], func_0208e2e4(*(s32 *) (data_021534c4 + 0x30), 201, i));
    }

    *(s32 *) (data_02154940 + 0xb65c) = 4;
    *(s32 *) (data_02154940 + 0xb660) = 0;
    func_020d9c9c(20, data_02140c2c, data_02140c44, data_02140c5c, data_02140c74);

    for (i = 0; i < 8; i++) {
        func_020eb83c(2, data_0212f3b8[i], i + 6, p->ent[i].a, p->ent[i].b, p->ent[i].c, 0, 0);
    }

    for (i = 0; i < 8; i++) {
        p->ofs[i].x = func_020ef248(2, data_0212f3c0[i]) - func_020ef248(2, 20);
        p->ofs[i].y = func_020ef21c(2, data_0212f3c0[i]) - func_020ef21c(2, 20);
    }

    for (i = 0; i < 21; i++) {
        func_020eee24(2, i, 0);
    }
    func_020e5994();

    for (j = 0; j < 20; j++) {
        func_020eee24(2, data_0212f3d0[j], 1);
        func_020ef0bc(2, data_0212f3d0[j], 0, p->fc >> 12);
    }

    sel = p->sel;
    if (sel >= 1 && sel <= 8) {
        func_020eee24(2, 20, 1);
        func_020ef0bc(2, 20, p->ofs[sel - 1].x, p->ofs[sel - 1].y + (p->fc >> 12));
        func_020ef0bc(2, data_0212f3b8[sel - 1], 2, (p->fc >> 12) + 2);
    } else {
        func_020eee24(2, 20, 0);
    }
    func_0209edb4(48);
}
