/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_021128d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214bcf0[];
extern u8 data_0214bd04[];
extern u8 data_0214bd18[];
extern u8 data_0214bd38[];
extern u8 data_0214bd4c[];
extern u8 data_02131a9c[];
extern u8 data_02131a90[];
extern u8 data_0214bd68[];
extern u8 data_0214bd80[];
extern u8 data_0214bd98[];
extern u8 data_0214bdb0[];
extern u8 data_02131a80[];
extern u8 data_02131ab8[];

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

extern s32 data_02131aac[];

extern void func_020ff1b4(s32 a);
extern s32 func_020ff0dc(s32 a, void *b);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020f2774(void);
extern void func_020f2314(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020ed458(s32 a, void *b, void *c, void *d, void *e);
extern s32 func_0210303c(s32 a, s32 b);
extern void func_02102c34(s32 a, s32 b, s32 c);
extern void func_021247cc(Obj *p);
extern void func_020f97b8(void);
extern void func_020f9874(void);
extern void func_020f9614(s32 a);
extern s32 func_020ff0ac(void);
extern void func_0207ddc4(s32 a, s32 b);
extern void func_0208ff8c(s32 a);

void func_02124520(Obj *o) {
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
        o->pr[j].v = data_02131aac[j];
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

    func_020ff1b4(0x17);
    A = func_020ff0dc(0x17, data_0214bcf0);
    B = func_020ff0dc(0x17, data_0214bd04);
    C = func_020ff0dc(0x17, data_0214bd18);
    D = func_020ff0dc(0x17, data_0214bd38);
    E = func_020ff0dc(0x17, data_0214bd4c);
    func_0210350c(2, A);
    func_02103540(2, B);
    func_0210334c(2, C);
    func_021032f0(2, E);
    o->kb4 = D;
    func_020f2774();

    i = 0;
    {
        u8 *pb11 = data_02131a9c;
        u8 *pb10 = data_02131a90;
        do {
            func_020f2314(0, C, B, *pb11, 0);
            func_020f2314(0, C, B, *pb10, 0);
            i++;
            pb11++;
            pb10++;
        } while (i < 4);
    }

    ((Unk1 *) data_02159eb4)->unk_c838 = 4;
    ((Unk1 *) data_02159eb4)->unk_c83c = 0;
    func_020ed458(0x17, data_0214bd68, data_0214bd80, data_0214bd98, data_0214bdb0);
    o->k4c = func_0210303c(2, 0x1b) << 12;
    pb     = data_02131a80;
    for (i = 0; i < 3; i++) {
        o->t40[i] = func_0210303c(2, *pb) << 12;
        diff      = o->t40[i] - o->k4c;
        o->t28[i] = diff / 20;
        pb++;
    }

    {
        u8 *q = data_02131ab8;
        s32 k = 0;
        do {
            func_02102c34(2, *q, 1);
            k++;
            q++;
        } while (k < 20);
    }

    func_021247cc(o);
    func_020f97b8();
    func_020f9874();
    func_020f9614(0);
    func_0207ddc4(func_020ff0ac(), 0x4e464948);
    func_0208ff8c(0x38);
}
