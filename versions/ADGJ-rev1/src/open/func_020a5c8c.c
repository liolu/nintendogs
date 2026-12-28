#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u16 unk_08;
} Obj;
M2C_UNK func_020b50fc(M2C_UNK);                      /* extern */
s32 func_020b5024(M2C_UNK, M2C_UNK *);               /* extern */
M2C_UNK func_020b93d4(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020b9408(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020b93a0(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020b9218(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020b91bc(M2C_UNK, s32);                 /* extern */
void func_020a3d7c(s32, s32, s32);                   /* extern */
void func_020a8ec4(void);                            /* extern */
M2C_UNK func_020a8a64(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
s32 func_020a3dfc(s32, s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a8db4(s32, M2C_UNK);                 /* extern */
M2C_UNK func_020a89a4(M2C_UNK, s32, M2C_UNK);        /* extern */
M2C_UNK func_020a82fc(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
void func_020b8510(M2C_UNK, M2C_UNK);                /* extern */
void func_020ae778(void);                            /* extern */
M2C_UNK func_020b8ab8(M2C_UNK, M2C_UNK *, M2C_UNK);  /* extern */
void func_020bdd48(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16); /* extern */
void func_020a5c8c(s32 arg0) {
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

    func_020b50fc(0x2b);
    h0 = func_020b5024(0x2b, &data_0213becc);
    h1 = func_020b5024(0x2b, &data_0213bedc);
    h2 = func_020b5024(0x2b, &data_0213beec);
    h3 = func_020b5024(0x2b, &data_0213befc);
    h4 = func_020b5024(0x2b, &data_0213bf14);
    func_020b93d4(2, h0);
    func_020b9408(2, h1);
    func_020b93a0(2, h2);
    func_020b9218(2, h3);
    func_020b91bc(2, h4);
    func_020a3d7c(2, 0, 0);
    func_020a8ec4();

    z5 = 0;
    z0 = 0;
    z1 = 0;
    z2 = 0;
    z3 = 0;
    z4 = 0xe;

    e = (s8 *) &data_0213be50;
    for (i = 0; i < 5; i++, e += 0xc) {
        h = func_020a8a64(z0, h3, h1, ((Obj *) e)->unk_00, z0);
        r = func_020a3dfc(2, z1, ((Obj *) e)->unk_08, z1);
        func_020a8db4(h, z2);
        func_020a89a4(z3, h, z4);
        if (r != 0) {
            func_020a82fc(z5, h2, ((Obj *) e)->unk_00, ((Obj *) e)->unk_04, r);
        }
    }

    func_020b8510(2, 2);
    func_020ae778();
    func_020b8ab8(2, &data_0213be10, 0);
    func_020bdd48(arg0 + 4, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020bdd48(arg0 + 0x40, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020bdd48(arg0 + 0x7c, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020bdd48(arg0 + 0xb8, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020bdd48(arg0 + 0xf4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}
