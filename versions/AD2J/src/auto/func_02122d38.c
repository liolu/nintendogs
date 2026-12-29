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

extern s32 data_021327c4[];
extern u8 data_02149324[];
extern u8 data_02149338[];
extern u8 data_0214934c[];
extern u8 data_0214936c[];
extern u8 data_02149380[];
extern u8 data_021327b4[];
extern u8 data_021327a8[];
extern u8 *data_021554e8;
extern u8 data_021493e4[];
extern u8 data_0214939c[];
extern u8 data_021493b4[];
extern u8 data_021493cc[];
extern u8 data_02132798[];
extern u8 data_021327d0[];

extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, void *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020e38ac(void);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de60c(s32 a, void *b, void *c, void *d, void *e);
extern s32 func_020f34bc(s32 a, s32 b);
extern void func_020f30bc(s32 a, s32 b, s32 c);
extern void func_02122fe4(Obj *p);
extern void func_020e9f0c(void);
extern void func_020e9fc8(void);
extern void func_020e9d68(s32 a);
extern s32 func_020ef600(void);
extern void func_020ae080(s32 a, s32 b);
extern void func_0200ecb4(s32 a);

void func_02122d38(Obj *o) {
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
        o->pr[j].v = data_021327c4[j];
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

    func_020ef708(0x17);
    A = func_020ef630(0x17, data_02149324);
    B = func_020ef630(0x17, data_02149338);
    C = func_020ef630(0x17, data_0214934c);
    D = func_020ef630(0x17, data_0214936c);
    E = func_020ef630(0x17, data_02149380);
    func_020f3964(2, A);
    func_020f3998(2, B);
    func_020f37a8(2, C);
    func_020f374c(2, E);
    o->kb4 = D;
    func_020e38ac();

    i = 0;
    {
        u8 *pb11 = data_021327b4;
        u8 *pb10 = data_021327a8;
        do {
            func_020e344c(0, C, B, *pb11, 0);
            func_020e344c(0, C, B, *pb10, 0);
            i++;
            pb11++;
            pb10++;
        } while (i < 4);
    }

    *(s32 *) (data_021554e8 + 0xb3a0) = 4;
    *(s32 *) (data_021554e8 + 0xb3a4) = 0;
    func_020de60c(0x17, data_0214939c, data_021493b4, data_021493cc, data_021493e4);
    o->k4c = func_020f34bc(2, 0x1b) << 12;
    pb     = data_02132798;
    for (i = 0; i < 3; i++) {
        o->t40[i] = func_020f34bc(2, *pb) << 12;
        diff      = o->t40[i] - o->k4c;
        o->t28[i] = diff / 20;
        pb++;
    }

    {
        u8 *q = data_021327d0;
        s32 k = 0;
        do {
            func_020f30bc(2, *q, 1);
            k++;
            q++;
        } while (k < 20);
    }

    func_02122fe4(o);
    func_020e9f0c();
    func_020e9fc8();
    func_020e9d68(0);
    func_020ae080(func_020ef600(), 0x4e464948);
    func_0200ecb4(0x38);
}
