/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_020f41a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02146484[];
extern u8 data_02146498[];
extern u8 data_021464ac[];
extern u8 data_021464cc[];
extern u8 data_021464e0[];
extern u8 data_02131aa0[];
extern u8 data_02131a94[];
extern u8 data_021464fc[];
extern u8 data_02146514[];
extern u8 data_0214652c[];
extern u8 data_02146544[];
extern u8 data_02131a84[];
extern u8 data_02131abc[];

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

extern s32 data_02131ab0[];

extern void func_02118b9c(s32 a);
extern s32 func_02118ac4(s32 a, void *b);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_0210c15c(void);
extern void func_0210bcfc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02106e40(s32 a, void *b, void *c, void *d, void *e);
extern s32 func_0211ca24(s32 a, s32 b);
extern void func_0211c61c(s32 a, s32 b, s32 c);
extern void func_0210609c(Obj *p);
extern void func_021131a0(void);
extern void func_0211325c(void);
extern void func_02112ffc(s32 a);
extern s32 func_02118a94(void);
extern void func_0207ddc4(s32 a, s32 b);
extern void func_0208ff8c(s32 a);

void func_02105df0(Obj *o) {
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
        o->pr[j].v = data_02131ab0[j];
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

    func_02118b9c(0x17);
    A = func_02118ac4(0x17, data_02146484);
    B = func_02118ac4(0x17, data_02146498);
    C = func_02118ac4(0x17, data_021464ac);
    D = func_02118ac4(0x17, data_021464cc);
    E = func_02118ac4(0x17, data_021464e0);
    func_0211cef4(2, A);
    func_0211cf28(2, B);
    func_0211cd34(2, C);
    func_0211ccd8(2, E);
    o->kb4 = D;
    func_0210c15c();

    i = 0;
    {
        u8 *pb11 = data_02131aa0;
        u8 *pb10 = data_02131a94;
        do {
            func_0210bcfc(0, C, B, *pb11, 0);
            func_0210bcfc(0, C, B, *pb10, 0);
            i++;
            pb11++;
            pb10++;
        } while (i < 4);
    }

    ((Unk1 *) data_02159f08)->unk_c838 = 4;
    ((Unk1 *) data_02159f08)->unk_c83c = 0;
    func_02106e40(0x17, data_021464fc, data_02146514, data_0214652c, data_02146544);
    o->k4c = func_0211ca24(2, 0x1b) << 12;
    pb     = data_02131a84;
    for (i = 0; i < 3; i++) {
        o->t40[i] = func_0211ca24(2, *pb) << 12;
        diff      = o->t40[i] - o->k4c;
        o->t28[i] = diff / 20;
        pb++;
    }

    {
        u8 *q = data_02131abc;
        s32 k = 0;
        do {
            func_0211c61c(2, *q, 1);
            k++;
            q++;
        } while (k < 20);
    }

    func_0210609c(o);
    func_021131a0();
    func_0211325c();
    func_02112ffc(0);
    func_0207ddc4(func_02118a94(), 0x4e464948);
    func_0208ff8c(0x38);
}
