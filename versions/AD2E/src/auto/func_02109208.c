/* compiler: 1.2/base */
/* func_020f75bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214b3ec[];
extern u8 data_0214b3fc[];
extern u8 data_0214b40c[];
extern u8 data_0214b428[];
extern u8 data_0214b438[];
extern u8 data_02131924[];
extern u8 data_02131920[];
extern u8 data_0214b450[];
extern u8 data_0214b468[];
extern u8 data_0214b480[];
extern u8 data_0214b498[];
extern u8 data_02131928[];
extern u8 data_02131930[];
extern u8 data_02131940[];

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
extern u8 *data_02159e70;

extern void func_020cf170(void *p);
extern void func_020e7f9c(s32 a);
extern void *func_020e7e94(void);
extern void func_020c6c18(void *a, s16 b, Ent *c);
extern s32 func_020e7ec4(s32 a, u8 *b);
extern void func_020ec2f4(s32 a, s32 b);
extern void func_020ec328(s32 a, s32 b);
extern void func_020ec134(s32 a, s32 b);
extern void func_020ec0d8(s32 a, s32 b);
extern void func_020db55c(void);
extern void func_020db0fc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020daae8(s32 a, s32 b);
extern s32 func_020cbbe8(s32 a, s32 b, s32 c);
extern void func_020da98c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d6240(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020e83d0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020ebe54(s32 a, s32 b);
extern s32 func_020ebe24(s32 a, s32 b);
extern void func_020eb9fc(s32 a, u16 b, s32 c);
extern void func_020ebcb4(s32 a, s32 b, s16 c, s16 d);
extern void func_020e25a0(void);
extern void func_0208ff8c(s32 a);

void func_02109208(Work *p) {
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
    func_020e7f9c(20);

    for (i = 1; i <= 8; i++) {
        func_020c6c18(func_020e7e94(), i, (Ent *) ((u8 *) p->ent + (i - 1) * 12));
    }

    a1 = func_020e7ec4(20, data_0214b3ec);
    a2 = func_020e7ec4(20, data_0214b3fc);
    a3 = func_020e7ec4(20, data_0214b40c);
    a4 = func_020e7ec4(20, data_0214b428);
    a5 = func_020e7ec4(20, data_0214b438);
    func_020ec2f4(2, a1);
    func_020ec328(2, a2);
    func_020ec134(2, a3);
    func_020ec0d8(2, a5);
    func_020db55c();

    v.x = 0;
    v.y = 0;
    v.z = 0;
    for (i = 0; i < 2; i++) {
        func_020db0fc(v.x, a3, a2, data_02131924[i], v.x);
        func_020daae8(v.y, data_02131924[i]);
        func_020da98c(v.z, a4, data_02131924[i], data_02131920[i], func_020cbbe8(((Obj *) data_02159e30)->unk_30, 201, i));
    }

    ((Unk1 *) data_02159e70)->unk_c838 = 4;
    ((Unk1 *) data_02159e70)->unk_c83c = 0;
    func_020d6240(20, data_0214b450, data_0214b468, data_0214b480, data_0214b498);

    for (i = 0; i < 8; i++) {
        func_020e83d0(2, data_02131928[i], i + 6, p->ent[i].a, p->ent[i].b, p->ent[i].c, 0, 0);
    }

    for (i = 0; i < 8; i++) {
        p->ofs[i].x = func_020ebe54(2, data_02131930[i]) - func_020ebe54(2, 20);
        p->ofs[i].y = func_020ebe24(2, data_02131930[i]) - func_020ebe24(2, 20);
    }

    for (i = 0; i < 21; i++) {
        func_020eb9fc(2, i, 0);
    }
    func_020e25a0();

    for (j = 0; j < 20; j++) {
        func_020eb9fc(2, data_02131940[j], 1);
        func_020ebcb4(2, data_02131940[j], 0, p->fc >> 12);
    }

    sel = p->sel;
    if (sel >= 1 && sel <= 8) {
        func_020eb9fc(2, 20, 1);
        func_020ebcb4(2, 20, p->ofs[sel - 1].x, p->ofs[sel - 1].y + (p->fc >> 12));
        func_020ebcb4(2, data_02131928[sel - 1], 2, (p->fc >> 12) + 2);
    } else {
        func_020eb9fc(2, 20, 0);
    }
    func_0208ff8c(48);
}
