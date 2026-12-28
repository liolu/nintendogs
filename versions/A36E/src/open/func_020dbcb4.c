#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u16 unk_08;
} Obj;
M2C_UNK func_020eb2b4(M2C_UNK);                      /* extern */
s32 func_020eb1dc(M2C_UNK, M2C_UNK *);               /* extern */
M2C_UNK func_020ef69c(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020ef6c8(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020ef670(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020ef4f8(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020ef4a4(M2C_UNK, s32);                 /* extern */
void func_020d9dd0(s32, s32, s32);                   /* extern */
void func_020deef0(void);                            /* extern */
M2C_UNK func_020dea90(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
s32 func_020d9e50(s32, s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020dede0(s32, M2C_UNK);                 /* extern */
M2C_UNK func_020de9d0(M2C_UNK, s32, M2C_UNK);        /* extern */
M2C_UNK func_020de324(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
void func_020ee830(M2C_UNK, M2C_UNK);                /* extern */
void func_020e4840(void);                            /* extern */
M2C_UNK func_020eedd0(M2C_UNK, M2C_UNK *, M2C_UNK);  /* extern */
void func_020f3fb0(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16); /* extern */
void func_020dbcb4(s32 arg0) {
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

    func_020eb2b4(0x2b);
    h0 = func_020eb1dc(0x2b, &data_021420c0);
    h1 = func_020eb1dc(0x2b, &data_021420d0);
    h2 = func_020eb1dc(0x2b, &data_021420e0);
    h3 = func_020eb1dc(0x2b, &data_021420f0);
    h4 = func_020eb1dc(0x2b, &data_02142108);
    func_020ef69c(2, h0);
    func_020ef6c8(2, h1);
    func_020ef670(2, h2);
    func_020ef4f8(2, h3);
    func_020ef4a4(2, h4);
    func_020d9dd0(2, 0, 0);
    func_020deef0();

    z5 = 0;
    z0 = 0;
    z1 = 0;
    z2 = 0;
    z3 = 0;
    z4 = 0xe;

    e = (s8 *) &data_02142044;
    for (i = 0; i < 5; i++, e += 0xc) {
        h = func_020dea90(z0, h3, h1, ((Obj *) e)->unk_00, z0);
        r = func_020d9e50(2, z1, ((Obj *) e)->unk_08, z1);
        func_020dede0(h, z2);
        func_020de9d0(z3, h, z4);
        if (r != 0) {
            func_020de324(z5, h2, ((Obj *) e)->unk_00, ((Obj *) e)->unk_04, r);
        }
    }

    func_020ee830(2, 2);
    func_020e4840();
    func_020eedd0(2, &data_02142004, 0);
    func_020f3fb0(arg0 + 4, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020f3fb0(arg0 + 0x40, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020f3fb0(arg0 + 0x7c, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020f3fb0(arg0 + 0xb8, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020f3fb0(arg0 + 0xf4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}
