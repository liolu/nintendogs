/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_020fb6c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 v;
    s32 z;
} Pair;

typedef struct {
    s32 a0;
    s32 a4;
    s32 a8;
    s32 pad0c;
    Pair pr[3];
    s32 t28[3];
    s32 k34;
    s32 k38;
    s32 k3c;
    s32 t40[3];
    s32 k4c;
    s32 pad50[15];
    s32 z8c[4];
    s32 pad9c[6];
    s32 kb4;
} Obj;

extern s32 data_0212f498[];
extern u8 data_021410a0[];
extern u8 data_021410b4[];
extern u8 data_021410c8[];
extern u8 data_021410e8[];
extern u8 data_021410fc[];
extern u8 data_0212f488[];
extern u8 data_0212f47c[];
extern u8 *data_02154940;
extern u8 data_02141160[];
extern u8 data_02141118[];
extern u8 data_02141130[];
extern u8 data_02141148[];
extern u8 data_0212f46c[];
extern u8 data_0212f4a4[];

extern void func_020eb2b4(s32 a);
extern s32 func_020eb1dc(s32 a, void *b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020deef0(void);
extern void func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d9c9c(s32 a, void *b, void *c, void *d, void *e);
extern s32 func_020ef21c(s32 a, s32 b);
extern void func_020eee44(s32 a, s32 b, s32 c);
extern void func_020d903c(Obj *p);
extern void func_020e5994(void);
extern void func_020e5a50(void);
extern void func_020e57f0(s32 a);
extern s32 func_020eb1ac(void);
extern void func_0207d560(s32 a, s32 b);
extern void func_0209edb4(s32 a);

void func_020d8d90(Obj *o) {
    s32 i;
    s32 j;
    s32 z;
    s32 A;
    s32 B;
    s32 C;
    s32 D;
    s32 E;
    s32 diff;
    u8 *pb;

    o->a8 = 0;
    o->a0 = 0;
    o->a4 = o->a0;
    i     = 0;
    z     = i;
    do {
        j          = i;
        o->pr[j].v = data_0212f498[j];
        i++;
        o->pr[j].z = z;
    } while (i < 3);
    o->k34 = 0x64000;
    o->k38 = z;
    o->k3c = z;
    i      = z;
    do {
        o->z8c[i] = 0;
        i++;
    } while (i < 4);

    func_020eb2b4(0x17);
    A = func_020eb1dc(0x17, data_021410a0);
    B = func_020eb1dc(0x17, data_021410b4);
    C = func_020eb1dc(0x17, data_021410c8);
    D = func_020eb1dc(0x17, data_021410e8);
    E = func_020eb1dc(0x17, data_021410fc);
    func_020ef69c(2, A);
    func_020ef6c8(2, B);
    func_020ef4f8(2, C);
    func_020ef4a4(2, E);
    o->kb4 = D;
    func_020deef0();

    i = 0;
    {
        u8 *pb11 = data_0212f488;
        u8 *pb10 = data_0212f47c;
        do {
            func_020dea90(0, C, B, *pb11, 0);
            func_020dea90(0, C, B, *pb10, 0);
            i++;
            pb11++;
            pb10++;
        } while (i < 4);
    }

    *(s32 *) (data_02154940 + 0xb65c) = 4;
    *(s32 *) (data_02154940 + 0xb660) = 0;
    func_020d9c9c(0x17, data_02141118, data_02141130, data_02141148, data_02141160);
    o->k4c = func_020ef21c(2, 0x1b) << 12;
    pb     = data_0212f46c;
    for (i = 0; i < 3; i++) {
        o->t40[i] = func_020ef21c(2, *pb) << 12;
        diff      = o->t40[i] - o->k4c;
        o->t28[i] = diff / 20;
        pb++;
    }

    {
        u8 *q = data_0212f4a4;
        s32 k = 0;
        do {
            func_020eee44(2, *q, 1);
            k++;
            q++;
        } while (k < 20);
    }

    func_020d903c(o);
    func_020e5994();
    func_020e5a50();
    func_020e57f0(0);
    func_0207d560(func_020eb1ac(), 0x4e464948);
    func_0209edb4(0x38);
}
