#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u16 unk_08;
} Obj;
M2C_UNK func_0210ea40(M2C_UNK);                      /* extern */
s32 func_0210e968(M2C_UNK, M2C_UNK *);               /* extern */
M2C_UNK func_02113090(M2C_UNK, s32);                 /* extern */
M2C_UNK func_021130c4(M2C_UNK, s32);                 /* extern */
M2C_UNK func_0211305c(M2C_UNK, s32);                 /* extern */
M2C_UNK func_02112ed0(M2C_UNK, s32);                 /* extern */
M2C_UNK func_02112e74(M2C_UNK, s32);                 /* extern */
void func_020fc8b0(s32, s32, s32);                   /* extern */
void func_02101cf4(void);                            /* extern */
M2C_UNK func_02101894(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
s32 func_020fc938(s32, s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02101be4(s32, M2C_UNK);                 /* extern */
M2C_UNK func_021017d4(M2C_UNK, s32, M2C_UNK);        /* extern */
M2C_UNK func_02101118(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
void func_0211216c(M2C_UNK, M2C_UNK);                /* extern */
void func_02107e1c(void);                            /* extern */
M2C_UNK func_02112744(M2C_UNK, M2C_UNK *, M2C_UNK);  /* extern */
void func_02117a58(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16); /* extern */
void func_020fe824(s32 arg0) {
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

    func_0210ea40(0x2b);
    h0 = func_0210e968(0x2b, &data_02147988);
    h1 = func_0210e968(0x2b, &data_02147998);
    h2 = func_0210e968(0x2b, &data_021479a8);
    h3 = func_0210e968(0x2b, &data_021479b8);
    h4 = func_0210e968(0x2b, &data_021479d0);
    func_02113090(2, h0);
    func_021130c4(2, h1);
    func_0211305c(2, h2);
    func_02112ed0(2, h3);
    func_02112e74(2, h4);
    func_020fc8b0(2, 0, 0);
    func_02101cf4();

    z5 = 0;
    z0 = 0;
    z1 = 0;
    z2 = 0;
    z3 = 0;
    z4 = 0xe;

    e = (s8 *) &data_0214790c;
    for (i = 0; i < 5; i++, e += 0xc) {
        h = func_02101894(z0, h3, h1, ((Obj *) e)->unk_00, z0);
        r = func_020fc938(2, z1, ((Obj *) e)->unk_08, z1);
        func_02101be4(h, z2);
        func_021017d4(z3, h, z4);
        if (r != 0) {
            func_02101118(z5, h2, ((Obj *) e)->unk_00, ((Obj *) e)->unk_04, r);
        }
    }

    func_0211216c(2, 2);
    func_02107e1c();
    func_02112744(2, &data_021478cc, 0);
    func_02117a58(arg0 + 4, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02117a58(arg0 + 0x40, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02117a58(arg0 + 0x7c, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02117a58(arg0 + 0xb8, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02117a58(arg0 + 0xf4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}
