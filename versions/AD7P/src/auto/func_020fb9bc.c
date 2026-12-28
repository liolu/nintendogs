/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_020fb6c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02146ffc[];
extern u8 data_02147010[];
extern u8 data_02147024[];
extern u8 data_02147044[];
extern u8 data_02147058[];
extern u8 data_02133b1c[];
extern u8 data_02133b10[];
extern u8 data_02147074[];
extern u8 data_0214708c[];
extern u8 data_021470a4[];
extern u8 data_021470bc[];
extern u8 data_02133b00[];
extern u8 data_02133b38[];

typedef struct {
    u8 unk_00[0xc83c];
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

extern s32 data_02133b2c[];

extern void func_0210f2f4(s32 a);
extern s32 func_0210f21c(s32 a, void *b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_02101fbc(void);
extern void func_02101b5c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020fca68(s32 a, void *b, void *c, void *d, void *e);
extern s32 func_0211329c(s32 a, s32 b);
extern void func_02112ec4(s32 a, s32 b, s32 c);
extern void func_020fbc68(Obj *p);
extern void func_0210929c(void);
extern void func_02109358(void);
extern void func_021090f8(s32 a);
extern s32 func_0210f1ec(void);
extern void func_0207e32c(s32 a, s32 b);
extern void func_020a1dd4(s32 a);

void func_020fb9bc(Obj *o) {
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
        o->pr[j].v = data_02133b2c[j];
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

    func_0210f2f4(0x17);
    A = func_0210f21c(0x17, data_02146ffc);
    B = func_0210f21c(0x17, data_02147010);
    C = func_0210f21c(0x17, data_02147024);
    D = func_0210f21c(0x17, data_02147044);
    E = func_0210f21c(0x17, data_02147058);
    func_0211376c(2, A);
    func_021137a0(2, B);
    func_021135ac(2, C);
    func_02113550(2, E);
    o->kb4 = D;
    func_02101fbc();

    i = 0;
    {
        u8 *pb11 = data_02133b1c;
        u8 *pb10 = data_02133b10;
        do {
            func_02101b5c(0, C, B, *pb11, 0);
            func_02101b5c(0, C, B, *pb10, 0);
            i++;
            pb11++;
            pb10++;
        } while (i < 4);
    }

    ((Unk1 *) data_0215bd78)->unk_c838 = 4;
    ((Unk1 *) data_0215bd78)->unk_c83c = 0;
    func_020fca68(0x17, data_02147074, data_0214708c, data_021470a4, data_021470bc);
    o->k4c = func_0211329c(2, 0x1b) << 12;
    pb     = data_02133b00;
    for (i = 0; i < 3; i++) {
        o->t40[i] = func_0211329c(2, *pb) << 12;
        diff      = o->t40[i] - o->k4c;
        o->t28[i] = diff / 20;
        pb++;
    }

    {
        u8 *q = data_02133b38;
        s32 k = 0;
        do {
            func_02112ec4(2, *q, 1);
            k++;
            q++;
        } while (k < 20);
    }

    func_020fbc68(o);
    func_0210929c();
    func_02109358();
    func_021090f8(0);
    func_0207e32c(func_0210f1ec(), 0x4e464948);
    func_020a1dd4(0x38);
}
