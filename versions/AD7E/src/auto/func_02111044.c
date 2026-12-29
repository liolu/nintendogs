/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_020ff330 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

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

extern void func_020eba8c(s32 a);
extern s32 func_020eb9b4(s32 a, void *b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020de7a0(void);
extern void func_020de340(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d924c(s32 a, void *b, void *c, void *d, void *e);
extern s32 func_020efa34(s32 a, s32 b);
extern void func_020ef65c(s32 a, s32 b, s32 c);
extern void func_021112f0(Obj *p);
extern void func_020e5a34(void);
extern void func_020e5af0(void);
extern void func_020e5890(s32 a);
extern s32 func_020eb984(void);
extern void func_0207e32c(s32 a, s32 b);
extern void func_021189f0(s32 a);

void func_02111044(Obj *o) {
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
        o->pr[j].v = data_021310bc[j];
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

    func_020eba8c(0x17);
    A = func_020eb9b4(0x17, data_0214c584);
    B = func_020eb9b4(0x17, data_0214c598);
    C = func_020eb9b4(0x17, data_0214c5ac);
    D = func_020eb9b4(0x17, data_0214c5cc);
    E = func_020eb9b4(0x17, data_0214c5e0);
    func_020eff04(2, A);
    func_020eff38(2, B);
    func_020efd44(2, C);
    func_020efce8(2, E);
    o->kb4 = D;
    func_020de7a0();

    i = 0;
    {
        u8 *pb11 = data_021310ac;
        u8 *pb10 = data_021310a0;
        do {
            func_020de340(0, C, B, *pb11, 0);
            func_020de340(0, C, B, *pb10, 0);
            i++;
            pb11++;
            pb10++;
        } while (i < 4);
    }

    ((Unk1 *) data_0215b8b4)->unk_c838 = 4;
    ((Unk1 *) data_0215b8b4)->unk_c83c = 0;
    func_020d924c(0x17, data_0214c5fc, data_0214c614, data_0214c62c, data_0214c644);
    o->k4c = func_020efa34(2, 0x1b) << 12;
    pb     = data_02131090;
    for (i = 0; i < 3; i++) {
        o->t40[i] = func_020efa34(2, *pb) << 12;
        diff      = o->t40[i] - o->k4c;
        o->t28[i] = diff / 20;
        pb++;
    }

    {
        u8 *q = data_021310c8;
        s32 k = 0;
        do {
            func_020ef65c(2, *q, 1);
            k++;
            q++;
        } while (k < 20);
    }

    func_021112f0(o);
    func_020e5a34();
    func_020e5af0();
    func_020e5890(0);
    func_0207e32c(func_020eb984(), 0x4e464948);
    func_021189f0(0x38);
}
