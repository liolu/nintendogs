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
    u8 pad130[0x910 - 0x130];
    s32 f1ca0;      /* 0x910 */
} Work;

extern u8 data_02146b0c[];
extern u8 data_02146b1c[];
extern u8 data_02146b2c[];
extern u8 data_02146b48[];
extern u8 data_02146b58[];
extern u8 data_0212fe54[];
extern u8 data_0212fe50[];
extern u8 data_0212fe58[];
extern u8 data_0212fe60[];
extern u8 data_0212fe70[];
extern u8 *data_02154c3c;
extern u8 *data_02153740;
extern u8 data_02146bb8[];
extern u8 data_02146b70[];
extern u8 data_02146b88[];
extern u8 data_02146ba0[];

extern void func_020c99bc(void *p);
extern void func_020b50fc(s32 a);
extern void *func_020b4ff4(void);
extern void func_020c16ec(void *a, s16 b, Ent *c);
extern s32 func_020b5024(s32 a, u8 *b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a8ec4(void);
extern void func_020a8a64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a8458(s32 a, s32 b);
extern s32 func_020c6534(s32 a, s32 b, s32 c);
extern void func_020a82fc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a3c40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020b5508(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020b8f58(s32 a, s32 b);
extern s32 func_020b8f2c(s32 a, s32 b);
extern void func_020b8b0c(s32 a, u16 b, s32 c);
extern void func_020b8dbc(s32 a, s32 b, s16 c, s16 d);
extern void func_020af8cc(void);
extern void func_020f07bc(s32 a);

void func_020e5110(Work *p) {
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
    func_020c99bc(p->sub74);
    p->f1ca0 = -2;
    func_020b50fc(20);

    for (i = 1; i <= 8; i++) {
        func_020c16ec(func_020b4ff4(), i, (Ent *) ((u8 *) p->ent + (i - 1) * 12));
    }

    a1 = func_020b5024(20, data_02146b0c);
    a2 = func_020b5024(20, data_02146b1c);
    a3 = func_020b5024(20, data_02146b2c);
    a4 = func_020b5024(20, data_02146b48);
    a5 = func_020b5024(20, data_02146b58);
    func_020b93d4(2, a1);
    func_020b9408(2, a2);
    func_020b9218(2, a3);
    func_020b91bc(2, a5);
    func_020a8ec4();

    v.x = 0;
    v.y = 0;
    v.z = 0;
    for (i = 0; i < 2; i++) {
        func_020a8a64(v.x, a3, a2, data_0212fe54[i], v.x);
        func_020a8458(v.y, data_0212fe54[i]);
        func_020a82fc(v.z, a4, data_0212fe54[i], data_0212fe50[i], func_020c6534(*(s32 *) (data_02154c3c + 0x30), 201, i));
    }

    *(s32 *) (data_02153740 + 0xb4a8) = 4;
    *(s32 *) (data_02153740 + 0xb4ac) = 0;
    func_020a3c40(20, data_02146b70, data_02146b88, data_02146ba0, data_02146bb8);

    for (i = 0; i < 8; i++) {
        func_020b5508(2, data_0212fe58[i], i + 6, p->ent[i].a, p->ent[i].b, p->ent[i].c, 0, 0);
    }

    for (i = 0; i < 8; i++) {
        p->ofs[i].x = func_020b8f58(2, data_0212fe60[i]) - func_020b8f58(2, 20);
        p->ofs[i].y = func_020b8f2c(2, data_0212fe60[i]) - func_020b8f2c(2, 20);
    }

    for (i = 0; i < 21; i++) {
        func_020b8b0c(2, i, 0);
    }
    func_020af8cc();

    for (j = 0; j < 20; j++) {
        func_020b8b0c(2, data_0212fe70[j], 1);
        func_020b8dbc(2, data_0212fe70[j], 0, p->fc >> 12);
    }

    sel = p->sel;
    if (sel >= 1 && sel <= 8) {
        func_020b8b0c(2, 20, 1);
        func_020b8dbc(2, 20, p->ofs[sel - 1].x, p->ofs[sel - 1].y + (p->fc >> 12));
        func_020b8dbc(2, data_0212fe58[sel - 1], 2, (p->fc >> 12) + 2);
    } else {
        func_020b8b0c(2, 20, 0);
    }
    func_020f07bc(48);
}
