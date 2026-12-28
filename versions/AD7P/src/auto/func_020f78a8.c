/* compiler: 1.2/base */
/* func_020f75bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02146b24[];
extern u8 data_02146b34[];
extern u8 data_02146b44[];
extern u8 data_02146b60[];
extern u8 data_02146b70[];
extern u8 data_02133a48[];
extern u8 data_02133a44[];
extern u8 data_02146b88[];
extern u8 data_02146ba0[];
extern u8 data_02146bb8[];
extern u8 data_02146bd0[];
extern u8 data_02133a4c[];
extern u8 data_02133a54[];
extern u8 data_02133a64[];

typedef struct {
    u8 unk_00[0xc83c];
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
    u8 pad130[0x1ca4 - 0x130];
    s32 f1ca0;      /* 0x1ca4 */
} Work;

extern u8 *data_02159710;
extern u8 *data_0215bd78;

extern void func_02094200(void *p);
extern void func_0210f2f4(s32 a);
extern void *func_0210f1ec(void);
extern void func_0208b684(void *a, s16 b, Ent *c);
extern s32 func_0210f21c(s32 a, u8 *b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_02101fbc(void);
extern void func_02101b5c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02101548(s32 a, s32 b);
extern s32 func_02090c00(s32 a, s32 b, s32 c);
extern void func_021013e0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020fca68(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_0210f884(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_021132cc(s32 a, s32 b);
extern s32 func_0211329c(s32 a, s32 b);
extern void func_02112ea4(s32 a, u16 b, s32 c);
extern void func_02113144(s32 a, s32 b, s16 c, s16 d);
extern void func_0210929c(void);
extern void func_020a1dd4(s32 a);

void func_020f78a8(Work *p) {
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
    func_02094200(p->sub74);
    p->f1ca0 = -2;
    func_0210f2f4(20);

    for (i = 1; i <= 8; i++) {
        func_0208b684(func_0210f1ec(), i, (Ent *) ((u8 *) p->ent + (i - 1) * 12));
    }

    a1 = func_0210f21c(20, data_02146b24);
    a2 = func_0210f21c(20, data_02146b34);
    a3 = func_0210f21c(20, data_02146b44);
    a4 = func_0210f21c(20, data_02146b60);
    a5 = func_0210f21c(20, data_02146b70);
    func_0211376c(2, a1);
    func_021137a0(2, a2);
    func_021135ac(2, a3);
    func_02113550(2, a5);
    func_02101fbc();

    v.x = 0;
    v.y = 0;
    v.z = 0;
    for (i = 0; i < 2; i++) {
        func_02101b5c(v.x, a3, a2, data_02133a48[i], v.x);
        func_02101548(v.y, data_02133a48[i]);
        func_021013e0(v.z, a4, data_02133a48[i], data_02133a44[i], func_02090c00(((Obj *) data_02159710)->unk_30, 201, i));
    }

    ((Unk1 *) data_0215bd78)->unk_c838 = 4;
    ((Unk1 *) data_0215bd78)->unk_c83c = 0;
    func_020fca68(20, data_02146b88, data_02146ba0, data_02146bb8, data_02146bd0);

    for (i = 0; i < 8; i++) {
        func_0210f884(2, data_02133a4c[i], i + 6, p->ent[i].a, p->ent[i].b, p->ent[i].c, 0, 0);
    }

    for (i = 0; i < 8; i++) {
        p->ofs[i].x = func_021132cc(2, data_02133a54[i]) - func_021132cc(2, 20);
        p->ofs[i].y = func_0211329c(2, data_02133a54[i]) - func_0211329c(2, 20);
    }

    for (i = 0; i < 21; i++) {
        func_02112ea4(2, i, 0);
    }
    func_0210929c();

    for (j = 0; j < 20; j++) {
        func_02112ea4(2, data_02133a64[j], 1);
        func_02113144(2, data_02133a64[j], 0, p->fc >> 12);
    }

    sel = p->sel;
    if (sel >= 1 && sel <= 8) {
        func_02112ea4(2, 20, 1);
        func_02113144(2, 20, p->ofs[sel - 1].x, p->ofs[sel - 1].y + (p->fc >> 12));
        func_02113144(2, data_02133a4c[sel - 1], 2, (p->fc >> 12) + 2);
    } else {
        func_02112ea4(2, 20, 0);
    }
    func_020a1dd4(48);
}
