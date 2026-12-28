#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u16 unk_08;
} Obj;
M2C_UNK func_02118b9c(M2C_UNK);                      /* extern */
s32 func_02118ac4(M2C_UNK, M2C_UNK *);               /* extern */
M2C_UNK func_0211cef4(M2C_UNK, s32);                 /* extern */
M2C_UNK func_0211cf28(M2C_UNK, s32);                 /* extern */
M2C_UNK func_0211cec0(M2C_UNK, s32);                 /* extern */
M2C_UNK func_0211cd34(M2C_UNK, s32);                 /* extern */
M2C_UNK func_0211ccd8(M2C_UNK, s32);                 /* extern */
void func_02106f84(s32, s32, s32);                   /* extern */
void func_0210c15c(void);                            /* extern */
M2C_UNK func_0210bcfc(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
s32 func_0210700c(s32, s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0210c04c(s32, M2C_UNK);                 /* extern */
M2C_UNK func_0210bc3c(M2C_UNK, s32, M2C_UNK);        /* extern */
M2C_UNK func_0210b58c(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
void func_0211bff0(M2C_UNK, M2C_UNK);                /* extern */
void func_02111ff4(void);                            /* extern */
M2C_UNK func_0211c5a8(M2C_UNK, M2C_UNK *, M2C_UNK);  /* extern */
void func_021218a4(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16); /* extern */
void func_02108ee4(s32 arg0) {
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

    func_02118b9c(0x2b);
    h0 = func_02118ac4(0x2b, &data_021475d0);
    h1 = func_02118ac4(0x2b, &data_021475e0);
    h2 = func_02118ac4(0x2b, &data_021475f0);
    h3 = func_02118ac4(0x2b, &data_02147600);
    h4 = func_02118ac4(0x2b, &data_02147618);
    func_0211cef4(2, h0);
    func_0211cf28(2, h1);
    func_0211cec0(2, h2);
    func_0211cd34(2, h3);
    func_0211ccd8(2, h4);
    func_02106f84(2, 0, 0);
    func_0210c15c();

    z5 = 0;
    z0 = 0;
    z1 = 0;
    z2 = 0;
    z3 = 0;
    z4 = 0xe;

    e = (s8 *) &data_02147554;
    for (i = 0; i < 5; i++, e += 0xc) {
        h = func_0210bcfc(z0, h3, h1, ((Obj *) e)->unk_00, z0);
        r = func_0210700c(2, z1, ((Obj *) e)->unk_08, z1);
        func_0210c04c(h, z2);
        func_0210bc3c(z3, h, z4);
        if (r != 0) {
            func_0210b58c(z5, h2, ((Obj *) e)->unk_00, ((Obj *) e)->unk_04, r);
        }
    }

    func_0211bff0(2, 2);
    func_02111ff4();
    func_0211c5a8(2, &data_02147514, 0);
    func_021218a4(arg0 + 4, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_021218a4(arg0 + 0x40, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_021218a4(arg0 + 0x7c, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_021218a4(arg0 + 0xb8, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_021218a4(arg0 + 0xf4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}
