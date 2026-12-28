/* compiler: 1.2/base */
/* func_020fb22c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214c0ac[];
extern u8 data_0214c0bc[];
extern u8 data_0214c0cc[];
extern u8 data_0214c0e8[];
extern u8 data_0214c0f8[];
extern u8 data_02130fd8[];
extern u8 data_02130fd4[];
extern u8 data_0214c110[];
extern u8 data_0214c128[];
extern u8 data_0214c140[];
extern u8 data_0214c158[];
extern u8 data_02130fdc[];
extern u8 data_02130fe4[];
extern u8 data_02130ff4[];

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

extern u8 *data_0215b830;
extern u8 *data_0215b8b4;

extern void func_020bada8(void *p);
extern void func_020eba8c(s32 a);
extern void *func_020eb984(void);
extern void func_020b220c(void *a, s16 b, Ent *c);
extern s32 func_020eb9b4(s32 a, u8 *b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020de7a0(void);
extern void func_020de340(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020ddd2c(s32 a, s32 b);
extern s32 func_020b7794(s32 a, s32 b, s32 c);
extern void func_020ddbc4(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d924c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020ec01c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020efa64(s32 a, s32 b);
extern s32 func_020efa34(s32 a, s32 b);
extern void func_020ef63c(s32 a, u16 b, s32 c);
extern void func_020ef8dc(s32 a, s32 b, s16 c, s16 d);
extern void func_020e5a34(void);
extern void func_021189f0(s32 a);

void func_0210cf30(Work *p) {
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
    func_020bada8(p->sub74);
    p->f1ca0 = -2;
    func_020eba8c(20);

    for (i = 1; i <= 8; i++) {
        func_020b220c(func_020eb984(), i, (Ent *) ((u8 *) p->ent + (i - 1) * 12));
    }

    a1 = func_020eb9b4(20, data_0214c0ac);
    a2 = func_020eb9b4(20, data_0214c0bc);
    a3 = func_020eb9b4(20, data_0214c0cc);
    a4 = func_020eb9b4(20, data_0214c0e8);
    a5 = func_020eb9b4(20, data_0214c0f8);
    func_020eff04(2, a1);
    func_020eff38(2, a2);
    func_020efd44(2, a3);
    func_020efce8(2, a5);
    func_020de7a0();

    v.x = 0;
    v.y = 0;
    v.z = 0;
    for (i = 0; i < 2; i++) {
        func_020de340(v.x, a3, a2, data_02130fd8[i], v.x);
        func_020ddd2c(v.y, data_02130fd8[i]);
        func_020ddbc4(v.z, a4, data_02130fd8[i], data_02130fd4[i], func_020b7794(((Obj *) data_0215b830)->unk_30, 201, i));
    }

    ((Unk1 *) data_0215b8b4)->unk_c838 = 4;
    ((Unk1 *) data_0215b8b4)->unk_c83c = 0;
    func_020d924c(20, data_0214c110, data_0214c128, data_0214c140, data_0214c158);

    for (i = 0; i < 8; i++) {
        func_020ec01c(2, data_02130fdc[i], i + 6, p->ent[i].a, p->ent[i].b, p->ent[i].c, 0, 0);
    }

    for (i = 0; i < 8; i++) {
        p->ofs[i].x = func_020efa64(2, data_02130fe4[i]) - func_020efa64(2, 20);
        p->ofs[i].y = func_020efa34(2, data_02130fe4[i]) - func_020efa34(2, 20);
    }

    for (i = 0; i < 21; i++) {
        func_020ef63c(2, i, 0);
    }
    func_020e5a34();

    for (j = 0; j < 20; j++) {
        func_020ef63c(2, data_02130ff4[j], 1);
        func_020ef8dc(2, data_02130ff4[j], 0, p->fc >> 12);
    }

    sel = p->sel;
    if (sel >= 1 && sel <= 8) {
        func_020ef63c(2, 20, 1);
        func_020ef8dc(2, 20, p->ofs[sel - 1].x, p->ofs[sel - 1].y + (p->fc >> 12));
        func_020ef8dc(2, data_02130fdc[sel - 1], 2, (p->fc >> 12) + 2);
    } else {
        func_020ef63c(2, 20, 0);
    }
    func_021189f0(48);
}
