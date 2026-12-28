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

extern s32 data_0212ff34[];
extern u8 data_02146fe4[];
extern u8 data_02146ff8[];
extern u8 data_0214700c[];
extern u8 data_0214702c[];
extern u8 data_02147040[];
extern u8 data_0212ff24[];
extern u8 data_0212ff18[];
extern u8 *data_02153740;
extern u8 data_021470a4[];
extern u8 data_0214705c[];
extern u8 data_02147074[];
extern u8 data_0214708c[];
extern u8 data_0212ff08[];
extern u8 data_0212ff40[];

extern void func_020b50fc(s32 a);
extern s32 func_020b5024(s32 a, void *b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a8ec4(void);
extern void func_020a8a64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a3c40(s32 a, void *b, void *c, void *d, void *e);
extern s32 func_020b8f2c(s32 a, s32 b);
extern void func_020b8b2c(s32 a, s32 b, s32 c);
extern void func_020e91ac(Obj *p);
extern void func_020af8cc(void);
extern void func_020af988(void);
extern void func_020af728(s32 a);
extern s32 func_020b4ff4(void);
extern void func_0207e40c(s32 a, s32 b);
extern void func_020f07bc(s32 a);

void func_020e8f00(Obj *o) {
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
        o->pr[j].v = data_0212ff34[j];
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

    func_020b50fc(0x17);
    A = func_020b5024(0x17, data_02146fe4);
    B = func_020b5024(0x17, data_02146ff8);
    C = func_020b5024(0x17, data_0214700c);
    D = func_020b5024(0x17, data_0214702c);
    E = func_020b5024(0x17, data_02147040);
    func_020b93d4(2, A);
    func_020b9408(2, B);
    func_020b9218(2, C);
    func_020b91bc(2, E);
    o->kb4 = D;
    func_020a8ec4();

    i = 0;
    {
        u8 *pb11 = data_0212ff24;
        u8 *pb10 = data_0212ff18;
        do {
            func_020a8a64(0, C, B, *pb11, 0);
            func_020a8a64(0, C, B, *pb10, 0);
            i++;
            pb11++;
            pb10++;
        } while (i < 4);
    }

    *(s32 *) (data_02153740 + 0xb4a8) = 4;
    *(s32 *) (data_02153740 + 0xb4ac) = 0;
    func_020a3c40(0x17, data_0214705c, data_02147074, data_0214708c, data_021470a4);
    o->k4c = func_020b8f2c(2, 0x1b) << 12;
    pb     = data_0212ff08;
    for (i = 0; i < 3; i++) {
        o->t40[i] = func_020b8f2c(2, *pb) << 12;
        diff      = o->t40[i] - o->k4c;
        o->t28[i] = diff / 20;
        pb++;
    }

    {
        u8 *q = data_0212ff40;
        s32 k = 0;
        do {
            func_020b8b2c(2, *q, 1);
            k++;
            q++;
        } while (k < 20);
    }

    func_020e91ac(o);
    func_020af8cc();
    func_020af988();
    func_020af728(0);
    func_0207e40c(func_020b4ff4(), 0x4e464948);
    func_020f07bc(0x38);
}
