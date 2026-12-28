#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u16 unk_08;
} Obj;
M2C_UNK func_020ff1b4(M2C_UNK);                      /* extern */
s32 func_020ff0dc(M2C_UNK, M2C_UNK *);               /* extern */
M2C_UNK func_0210350c(M2C_UNK, s32);                 /* extern */
M2C_UNK func_02103540(M2C_UNK, s32);                 /* extern */
M2C_UNK func_021034d8(M2C_UNK, s32);                 /* extern */
M2C_UNK func_0210334c(M2C_UNK, s32);                 /* extern */
M2C_UNK func_021032f0(M2C_UNK, s32);                 /* extern */
void func_020ed59c(s32, s32, s32);                   /* extern */
void func_020f2774(void);                            /* extern */
M2C_UNK func_020f2314(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
s32 func_020ed624(s32, s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020f2664(s32, M2C_UNK);                 /* extern */
M2C_UNK func_020f2254(M2C_UNK, s32, M2C_UNK);        /* extern */
M2C_UNK func_020f1ba4(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
void func_02102608(M2C_UNK, M2C_UNK);                /* extern */
void func_020f860c(void);                            /* extern */
M2C_UNK func_02102bc0(M2C_UNK, M2C_UNK *, M2C_UNK);  /* extern */
void func_02107ebc(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16); /* extern */
void func_020ef4fc(s32 arg0) {
    s32 h0;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 z5;
    s32 z0;
    s32 z1;
    s32 z2;
    s32 z3;
    s32 z4;
    s32 i;
    s8 *e;
    s32 h;
    s32 r;

    func_020ff1b4(0x2b);
    h0 = func_020ff0dc(0x2b, &data_02144944);
    h1 = func_020ff0dc(0x2b, &data_02144954);
    h2 = func_020ff0dc(0x2b, &data_02144964);
    h3 = func_020ff0dc(0x2b, &data_02144974);
    h4 = func_020ff0dc(0x2b, &data_0214498c);
    func_0210350c(2, h0);
    func_02103540(2, h1);
    func_021034d8(2, h2);
    func_0210334c(2, h3);
    func_021032f0(2, h4);
    func_020ed59c(2, 0, 0);
    func_020f2774();

    z5 = 0;
    z0 = 0;
    z1 = 0;
    z2 = 0;
    z3 = 0;
    z4 = 0xe;

    e = (s8 *) &data_021448c8;
    for (i = 0; i < 5; i++, e += 0xc) {
        h = func_020f2314(z0, h3, h1, ((Obj *) e)->unk_00, z0);
        r = func_020ed624(2, z1, ((Obj *) e)->unk_08, z1);
        func_020f2664(h, z2);
        func_020f2254(z3, h, z4);
        if (r != 0) {
            func_020f1ba4(z5, h2, ((Obj *) e)->unk_00, ((Obj *) e)->unk_04, r);
        }
    }

    func_02102608(2, 2);
    func_020f860c();
    func_02102bc0(2, &data_02144888, 0);
    func_02107ebc(arg0 + 4, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02107ebc(arg0 + 0x40, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02107ebc(arg0 + 0x7c, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02107ebc(arg0 + 0xb8, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02107ebc(arg0 + 0xf4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}
