#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u16 unk_08;
} Obj;
M2C_UNK func_020ef708(M2C_UNK);                      /* extern */
s32 func_020ef630(M2C_UNK, M2C_UNK *);               /* extern */
M2C_UNK func_020f3964(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020f3998(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020f3930(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020f37a8(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020f374c(M2C_UNK, s32);                 /* extern */
void func_020de748(s32, s32, s32);                   /* extern */
void func_020e38ac(void);                            /* extern */
M2C_UNK func_020e344c(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
s32 func_020de7c8(s32, s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020e379c(s32, M2C_UNK);                 /* extern */
M2C_UNK func_020e338c(M2C_UNK, s32, M2C_UNK);        /* extern */
M2C_UNK func_020e2ce4(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
void func_020f2b14(M2C_UNK, M2C_UNK);                /* extern */
void func_020e8e28(void);                            /* extern */
M2C_UNK func_020f3048(M2C_UNK, M2C_UNK *, M2C_UNK);  /* extern */
void func_020f82d8(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16); /* extern */
void func_020e0664(s32 arg0) {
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

    func_020ef708(0x2b);
    h0 = func_020ef630(0x2b, &data_0213e330);
    h1 = func_020ef630(0x2b, &data_0213e340);
    h2 = func_020ef630(0x2b, &data_0213e350);
    h3 = func_020ef630(0x2b, &data_0213e360);
    h4 = func_020ef630(0x2b, &data_0213e378);
    func_020f3964(2, h0);
    func_020f3998(2, h1);
    func_020f3930(2, h2);
    func_020f37a8(2, h3);
    func_020f374c(2, h4);
    func_020de748(2, 0, 0);
    func_020e38ac();

    z5 = 0;
    z0 = 0;
    z1 = 0;
    z2 = 0;
    z3 = 0;
    z4 = 0xe;

    e = (s8 *) &data_0213e2b4;
    for (i = 0; i < 5; i++, e += 0xc) {
        h = func_020e344c(z0, h3, h1, ((Obj *) e)->unk_00, z0);
        r = func_020de7c8(2, z1, ((Obj *) e)->unk_08, z1);
        func_020e379c(h, z2);
        func_020e338c(z3, h, z4);
        if (r != 0) {
            func_020e2ce4(z5, h2, ((Obj *) e)->unk_00, ((Obj *) e)->unk_04, r);
        }
    }

    func_020f2b14(2, 2);
    func_020e8e28();
    func_020f3048(2, &data_0213e274, 0);
    func_020f82d8(arg0 + 4, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020f82d8(arg0 + 0x40, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020f82d8(arg0 + 0x7c, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020f82d8(arg0 + 0xb8, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020f82d8(arg0 + 0xf4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}
