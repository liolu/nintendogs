/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_020fb6c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02146768[];
extern u8 data_0214677c[];
extern u8 data_02146790[];
extern u8 data_021467b0[];
extern u8 data_021467c4[];
extern u8 data_02133278[];
extern u8 data_0213326c[];
extern u8 data_021467e0[];
extern u8 data_021467f8[];
extern u8 data_02146810[];
extern u8 data_02146828[];
extern u8 data_0213325c[];
extern u8 data_02133294[];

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

extern s32 data_02133288[];

extern void func_0210ea8c(s32 a);
extern s32 func_0210e9b4(s32 a, void *b);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_02101d3c(void);
extern void func_021018dc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020fc7c8(s32 a, void *b, void *c, void *d, void *e);
extern s32 func_02112a90(s32 a, s32 b);
extern void func_02112688(s32 a, s32 b, s32 c);
extern void func_020fb9c8(Obj *p);
extern void func_02109010(void);
extern void func_021090cc(void);
extern void func_02108e6c(s32 a);
extern s32 func_0210e984(void);
extern void func_0207e2e4(s32 a, s32 b);
extern void func_020a1b40(s32 a);

void func_020fb71c(Obj *o) {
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
        o->pr[j].v = data_02133288[j];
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

    func_0210ea8c(0x17);
    A = func_0210e9b4(0x17, data_02146768);
    B = func_0210e9b4(0x17, data_0214677c);
    C = func_0210e9b4(0x17, data_02146790);
    D = func_0210e9b4(0x17, data_021467b0);
    E = func_0210e9b4(0x17, data_021467c4);
    func_02112f60(2, A);
    func_02112f94(2, B);
    func_02112da0(2, C);
    func_02112d44(2, E);
    o->kb4 = D;
    func_02101d3c();

    i = 0;
    {
        u8 *pb11 = data_02133278;
        u8 *pb10 = data_0213326c;
        do {
            func_021018dc(0, C, B, *pb11, 0);
            func_021018dc(0, C, B, *pb10, 0);
            i++;
            pb11++;
            pb10++;
        } while (i < 4);
    }

    ((Unk1 *) data_0215bca8)->unk_c838 = 4;
    ((Unk1 *) data_0215bca8)->unk_c83c = 0;
    func_020fc7c8(0x17, data_021467e0, data_021467f8, data_02146810, data_02146828);
    o->k4c = func_02112a90(2, 0x1b) << 12;
    pb     = data_0213325c;
    for (i = 0; i < 3; i++) {
        o->t40[i] = func_02112a90(2, *pb) << 12;
        diff      = o->t40[i] - o->k4c;
        o->t28[i] = diff / 20;
        pb++;
    }

    {
        u8 *q = data_02133294;
        s32 k = 0;
        do {
            func_02112688(2, *q, 1);
            k++;
            q++;
        } while (k < 20);
    }

    func_020fb9c8(o);
    func_02109010();
    func_021090cc();
    func_02108e6c(0);
    func_0207e2e4(func_0210e984(), 0x4e464948);
    func_020a1b40(0x38);
}
