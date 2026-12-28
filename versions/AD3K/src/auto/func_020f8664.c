/* compiler: 1.2/base */
/* func_020e6960 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021485c0[];
extern u8 data_021485d0[];
extern u8 data_021485e0[];
extern u8 data_021485fc[];
extern u8 data_0214860c[];
extern u8 data_02135514[];
extern u8 data_02135510[];
extern u8 data_02148624[];
extern u8 data_0214863c[];
extern u8 data_02148654[];
extern u8 data_0214866c[];
extern u8 data_02135518[];
extern u8 data_02135520[];
extern u8 data_02135530[];

typedef struct {
    u8 unk_00[0xc844];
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

extern u8 *data_0215c638;
extern u8 *data_0215ec98;

extern void func_020951a4(void *p);
extern void func_02111298(s32 a);
extern void *func_02111190(void);
extern void func_0208c0f4(void *a, s16 b, Ent *c);
extern s32 func_021111c0(s32 a, u8 *b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_02102b20(void);
extern void func_021026c0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_021020ac(s32 a, s32 b);
extern s32 func_02091ae0(s32 a, s32 b, s32 c);
extern void func_02101f44(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020fd7e4(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_021116cc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_02115114(s32 a, s32 b);
extern s32 func_021150e4(s32 a, s32 b);
extern void func_02114cec(s32 a, u16 b, s32 c);
extern void func_02114f8c(s32 a, s32 b, s16 c, s16 d);
extern void func_02109cf0(void);
extern void func_020a2c48(s32 a);

void func_020f8664(Work *p) {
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
    func_020951a4(p->sub74);
    p->f1ca0 = -2;
    func_02111298(20);

    for (i = 1; i <= 8; i++) {
        func_0208c0f4(func_02111190(), i, (Ent *) ((u8 *) p->ent + (i - 1) * 12));
    }

    a1 = func_021111c0(20, data_021485c0);
    a2 = func_021111c0(20, data_021485d0);
    a3 = func_021111c0(20, data_021485e0);
    a4 = func_021111c0(20, data_021485fc);
    a5 = func_021111c0(20, data_0214860c);
    func_021155b4(2, a1);
    func_021155e8(2, a2);
    func_021153f4(2, a3);
    func_02115398(2, a5);
    func_02102b20();

    v.x = 0;
    v.y = 0;
    v.z = 0;
    for (i = 0; i < 2; i++) {
        func_021026c0(v.x, a3, a2, data_02135514[i], v.x);
        func_021020ac(v.y, data_02135514[i]);
        func_02101f44(v.z, a4, data_02135514[i], data_02135510[i], func_02091ae0(((Obj *) data_0215c638)->unk_30, 201, i));
    }

    ((Unk1 *) data_0215ec98)->unk_c838 = 4;
    ((Unk1 *) data_0215ec98)->unk_c83c = 0;
    func_020fd7e4(20, data_02148624, data_0214863c, data_02148654, data_0214866c);

    for (i = 0; i < 8; i++) {
        func_021116cc(2, data_02135518[i], i + 6, p->ent[i].a, p->ent[i].b, p->ent[i].c, 0, 0);
    }

    for (i = 0; i < 8; i++) {
        p->ofs[i].x = func_02115114(2, data_02135520[i]) - func_02115114(2, 20);
        p->ofs[i].y = func_021150e4(2, data_02135520[i]) - func_021150e4(2, 20);
    }

    for (i = 0; i < 21; i++) {
        func_02114cec(2, i, 0);
    }
    func_02109cf0();

    for (j = 0; j < 20; j++) {
        func_02114cec(2, data_02135530[j], 1);
        func_02114f8c(2, data_02135530[j], 0, p->fc >> 12);
    }

    sel = p->sel;
    if (sel >= 1 && sel <= 8) {
        func_02114cec(2, 20, 1);
        func_02114f8c(2, 20, p->ofs[sel - 1].x, p->ofs[sel - 1].y + (p->fc >> 12));
        func_02114f8c(2, data_02135518[sel - 1], 2, (p->fc >> 12) + 2);
    } else {
        func_02114cec(2, 20, 0);
    }
    func_020a2c48(48);
}
