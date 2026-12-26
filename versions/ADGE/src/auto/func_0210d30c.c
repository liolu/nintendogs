/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_020fb6c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214b8c4[];
extern u8 data_0214b8d8[];
extern u8 data_0214b8ec[];
extern u8 data_0214b90c[];
extern u8 data_0214b920[];
extern u8 data_021319f8[];
extern u8 data_021319ec[];
extern u8 data_0214b93c[];
extern u8 data_0214b954[];
extern u8 data_0214b96c[];
extern u8 data_0214b984[];
extern u8 data_021319dc[];
extern u8 data_02131a14[];

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Unk1;

typedef struct {
    s32 v;
    s32 z;
} Pair;

typedef struct {
    s32 a0;
    s32 a4;
    s32 a8;
    s32 unk_0c;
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

extern s32 data_02131a08[];

extern void func_020e7f9c(s32 a);
extern s32 func_020e7ec4(s32 a, void *b);
extern void func_020ec2f4(s32 a, s32 b);
extern void func_020ec328(s32 a, s32 b);
extern void func_020ec134(s32 a, s32 b);
extern void func_020ec0d8(s32 a, s32 b);
extern void func_020db55c(void);
extern void func_020db0fc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d6240(s32 a, void *b, void *c, void *d, void *e);
extern s32 func_020ebe24(s32 a, s32 b);
extern void func_020eba1c(s32 a, s32 b, s32 c);
extern void func_0210d5b8(Obj *p);
extern void func_020e25a0(void);
extern void func_020e265c(void);
extern void func_020e23fc(s32 a);
extern s32 func_020e7e94(void);
extern void func_0207ddc4(s32 a, s32 b);
extern void func_0208ff8c(s32 a);

void func_0210d30c(Obj *o) {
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
        o->pr[j].v = data_02131a08[j];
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

    func_020e7f9c(0x17);
    A = func_020e7ec4(0x17, data_0214b8c4);
    B = func_020e7ec4(0x17, data_0214b8d8);
    C = func_020e7ec4(0x17, data_0214b8ec);
    D = func_020e7ec4(0x17, data_0214b90c);
    E = func_020e7ec4(0x17, data_0214b920);
    func_020ec2f4(2, A);
    func_020ec328(2, B);
    func_020ec134(2, C);
    func_020ec0d8(2, E);
    o->kb4 = D;
    func_020db55c();

    i = 0;
    {
        u8 *pb11 = data_021319f8;
        u8 *pb10 = data_021319ec;
        do {
            func_020db0fc(0, C, B, *pb11, 0);
            func_020db0fc(0, C, B, *pb10, 0);
            i++;
            pb11++;
            pb10++;
        } while (i < 4);
    }

    ((Unk1 *) data_02159e70)->unk_c838 = 4;
    ((Unk1 *) data_02159e70)->unk_c83c = 0;
    func_020d6240(0x17, data_0214b93c, data_0214b954, data_0214b96c, data_0214b984);
    o->k4c = func_020ebe24(2, 0x1b) << 12;
    pb     = data_021319dc;
    for (i = 0; i < 3; i++) {
        o->t40[i] = func_020ebe24(2, *pb) << 12;
        diff      = o->t40[i] - o->k4c;
        o->t28[i] = diff / 20;
        pb++;
    }

    {
        u8 *q = data_02131a14;
        s32 k = 0;
        do {
            func_020eba1c(2, *q, 1);
            k++;
            q++;
        } while (k < 20);
    }

    func_0210d5b8(o);
    func_020e25a0();
    func_020e265c();
    func_020e23fc(0);
    func_0207ddc4(func_020e7e94(), 0x4e464948);
    func_0208ff8c(0x38);
}
