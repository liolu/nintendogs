#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u16 unk_08;
} Obj;
M2C_UNK func_0210f2f4(M2C_UNK);                      /* extern */
s32 func_0210f21c(M2C_UNK, M2C_UNK *);               /* extern */
M2C_UNK func_0211376c(M2C_UNK, s32);                 /* extern */
M2C_UNK func_021137a0(M2C_UNK, s32);                 /* extern */
M2C_UNK func_02113738(M2C_UNK, s32);                 /* extern */
M2C_UNK func_021135ac(M2C_UNK, s32);                 /* extern */
M2C_UNK func_02113550(M2C_UNK, s32);                 /* extern */
void func_020fcbac(s32, s32, s32);                   /* extern */
void func_02101fbc(void);                            /* extern */
M2C_UNK func_02101b5c(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
s32 func_020fcc34(s32, s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02101eac(s32, M2C_UNK);                 /* extern */
M2C_UNK func_02101a9c(M2C_UNK, s32, M2C_UNK);        /* extern */
M2C_UNK func_021013e0(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
void func_02112898(M2C_UNK, M2C_UNK);                /* extern */
void func_021080f0(void);                            /* extern */
M2C_UNK func_02112e50(M2C_UNK, M2C_UNK *, M2C_UNK);  /* extern */
void func_0211817c(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16); /* extern */
void func_020feaec(s32 arg0) {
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

    func_0210f2f4(0x2b);
    h0 = func_0210f21c(0x2b, &data_02148148);
    h1 = func_0210f21c(0x2b, &data_02148158);
    h2 = func_0210f21c(0x2b, &data_02148168);
    h3 = func_0210f21c(0x2b, &data_02148178);
    h4 = func_0210f21c(0x2b, &data_02148190);
    func_0211376c(2, h0);
    func_021137a0(2, h1);
    func_02113738(2, h2);
    func_021135ac(2, h3);
    func_02113550(2, h4);
    func_020fcbac(2, 0, 0);
    func_02101fbc();

    z5 = 0;
    z0 = 0;
    z1 = 0;
    z2 = 0;
    z3 = 0;
    z4 = 0xe;

    e = (s8 *) &data_021480cc;
    for (i = 0; i < 5; i++, e += 0xc) {
        h = func_02101b5c(z0, h3, h1, ((Obj *) e)->unk_00, z0);
        r = func_020fcc34(2, z1, ((Obj *) e)->unk_08, z1);
        func_02101eac(h, z2);
        func_02101a9c(z3, h, z4);
        if (r != 0) {
            func_021013e0(z5, h2, ((Obj *) e)->unk_00, ((Obj *) e)->unk_04, r);
        }
    }

    func_02112898(2, 2);
    func_021080f0();
    func_02112e50(2, &data_0214808c, 0);
    func_0211817c(arg0 + 4, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_0211817c(arg0 + 0x40, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_0211817c(arg0 + 0x7c, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_0211817c(arg0 + 0xb8, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_0211817c(arg0 + 0xf4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}
