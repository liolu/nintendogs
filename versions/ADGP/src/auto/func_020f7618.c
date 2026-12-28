/* compiler: 1.2/base */
/* func_020f75bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02146290[];
extern u8 data_021462a0[];
extern u8 data_021462b0[];
extern u8 data_021462cc[];
extern u8 data_021462dc[];
extern u8 data_021331a4[];
extern u8 data_021331a0[];
extern u8 data_021462f4[];
extern u8 data_0214630c[];
extern u8 data_02146324[];
extern u8 data_0214633c[];
extern u8 data_021331a8[];
extern u8 data_021331b0[];
extern u8 data_021331c0[];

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

extern u8 *data_02158e90;
extern u8 *data_0215bca8;

extern void func_0209404c(void *p);
extern void func_0210ea8c(s32 a);
extern void *func_0210e984(void);
extern void func_0208b4e8(void *a, s16 b, Ent *c);
extern s32 func_0210e9b4(s32 a, u8 *b);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_02101d3c(void);
extern void func_021018dc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_021012c8(s32 a, s32 b);
extern s32 func_02090a64(s32 a, s32 b, s32 c);
extern void func_02101160(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020fc7c8(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_0210f01c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_02112ac0(s32 a, s32 b);
extern s32 func_02112a90(s32 a, s32 b);
extern void func_02112668(s32 a, u16 b, s32 c);
extern void func_02112920(s32 a, s32 b, s16 c, s16 d);
extern void func_02109010(void);
extern void func_020a1b40(s32 a);

void func_020f7618(Work *p) {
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
    func_0209404c(p->sub74);
    p->f1ca0 = -2;
    func_0210ea8c(20);

    for (i = 1; i <= 8; i++) {
        func_0208b4e8(func_0210e984(), i, (Ent *) ((u8 *) p->ent + (i - 1) * 12));
    }

    a1 = func_0210e9b4(20, data_02146290);
    a2 = func_0210e9b4(20, data_021462a0);
    a3 = func_0210e9b4(20, data_021462b0);
    a4 = func_0210e9b4(20, data_021462cc);
    a5 = func_0210e9b4(20, data_021462dc);
    func_02112f60(2, a1);
    func_02112f94(2, a2);
    func_02112da0(2, a3);
    func_02112d44(2, a5);
    func_02101d3c();

    v.x = 0;
    v.y = 0;
    v.z = 0;
    for (i = 0; i < 2; i++) {
        func_021018dc(v.x, a3, a2, data_021331a4[i], v.x);
        func_021012c8(v.y, data_021331a4[i]);
        func_02101160(v.z, a4, data_021331a4[i], data_021331a0[i], func_02090a64(((Obj *) data_02158e90)->unk_30, 201, i));
    }

    ((Unk1 *) data_0215bca8)->unk_c838 = 4;
    ((Unk1 *) data_0215bca8)->unk_c83c = 0;
    func_020fc7c8(20, data_021462f4, data_0214630c, data_02146324, data_0214633c);

    for (i = 0; i < 8; i++) {
        func_0210f01c(2, data_021331a8[i], i + 6, p->ent[i].a, p->ent[i].b, p->ent[i].c, 0, 0);
    }

    for (i = 0; i < 8; i++) {
        p->ofs[i].x = func_02112ac0(2, data_021331b0[i]) - func_02112ac0(2, 20);
        p->ofs[i].y = func_02112a90(2, data_021331b0[i]) - func_02112a90(2, 20);
    }

    for (i = 0; i < 21; i++) {
        func_02112668(2, i, 0);
    }
    func_02109010();

    for (j = 0; j < 20; j++) {
        func_02112668(2, data_021331c0[j], 1);
        func_02112920(2, data_021331c0[j], 0, p->fc >> 12);
    }

    sel = p->sel;
    if (sel >= 1 && sel <= 8) {
        func_02112668(2, 20, 1);
        func_02112920(2, 20, p->ofs[sel - 1].x, p->ofs[sel - 1].y + (p->fc >> 12));
        func_02112920(2, data_021331a8[sel - 1], 2, (p->fc >> 12) + 2);
    } else {
        func_02112668(2, 20, 0);
    }
    func_020a1b40(48);
}
