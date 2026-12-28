/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_020eaa64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02148a98[];
extern u8 data_02148aac[];
extern u8 data_02148ac0[];
extern u8 data_02148ae0[];
extern u8 data_02148af4[];
extern u8 data_021355ec[];
extern u8 data_021355e0[];
extern u8 data_02148b10[];
extern u8 data_02148b28[];
extern u8 data_02148b40[];
extern u8 data_02148b58[];
extern u8 data_021355d0[];
extern u8 data_02135608[];

typedef struct {
    u8 unk_00[0xc844];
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

extern s32 data_021355fc[];

extern void func_02111298(s32 a);
extern s32 func_021111c0(s32 a, void *b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_02102b20(void);
extern void func_021026c0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020fd7e4(s32 a, void *b, void *c, void *d, void *e);
extern s32 func_021150e4(s32 a, s32 b);
extern void func_02114d0c(s32 a, s32 b, s32 c);
extern void func_020fca24(Obj *p);
extern void func_02109cf0(void);
extern void func_02109dac(void);
extern void func_02109b4c(s32 a);
extern s32 func_02111190(void);
extern void func_0207938c(s32 a, s32 b);
extern void func_020a2c48(s32 a);

void func_020fc778(Obj *o) {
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
        o->pr[j].v = data_021355fc[j];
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

    func_02111298(0x17);
    A = func_021111c0(0x17, data_02148a98);
    B = func_021111c0(0x17, data_02148aac);
    C = func_021111c0(0x17, data_02148ac0);
    D = func_021111c0(0x17, data_02148ae0);
    E = func_021111c0(0x17, data_02148af4);
    func_021155b4(2, A);
    func_021155e8(2, B);
    func_021153f4(2, C);
    func_02115398(2, E);
    o->kb4 = D;
    func_02102b20();

    i = 0;
    {
        u8 *pb11 = data_021355ec;
        u8 *pb10 = data_021355e0;
        do {
            func_021026c0(0, C, B, *pb11, 0);
            func_021026c0(0, C, B, *pb10, 0);
            i++;
            pb11++;
            pb10++;
        } while (i < 4);
    }

    ((Unk1 *) data_0215ec98)->unk_c838 = 4;
    ((Unk1 *) data_0215ec98)->unk_c83c = 0;
    func_020fd7e4(0x17, data_02148b10, data_02148b28, data_02148b40, data_02148b58);
    o->k4c = func_021150e4(2, 0x1b) << 12;
    pb     = data_021355d0;
    for (i = 0; i < 3; i++) {
        o->t40[i] = func_021150e4(2, *pb) << 12;
        diff      = o->t40[i] - o->k4c;
        o->t28[i] = diff / 20;
        pb++;
    }

    {
        u8 *q = data_02135608;
        s32 k = 0;
        do {
            func_02114d0c(2, *q, 1);
            k++;
            q++;
        } while (k < 20);
    }

    func_020fca24(o);
    func_02109cf0();
    func_02109dac();
    func_02109b4c(0);
    func_0207938c(func_02111190(), 0x4e464948);
    func_020a2c48(0x38);
}
