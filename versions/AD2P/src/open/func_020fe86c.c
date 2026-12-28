#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u16 unk_08;
} Obj;
M2C_UNK func_0210ea8c(M2C_UNK);                      /* extern */
s32 func_0210e9b4(M2C_UNK, M2C_UNK *);               /* extern */
M2C_UNK func_02112f60(M2C_UNK, s32);                 /* extern */
M2C_UNK func_02112f94(M2C_UNK, s32);                 /* extern */
M2C_UNK func_02112f2c(M2C_UNK, s32);                 /* extern */
M2C_UNK func_02112da0(M2C_UNK, s32);                 /* extern */
M2C_UNK func_02112d44(M2C_UNK, s32);                 /* extern */
void func_020fc90c(s32, s32, s32);                   /* extern */
void func_02101d3c(void);                            /* extern */
M2C_UNK func_021018dc(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
s32 func_020fc994(s32, s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02101c2c(s32, M2C_UNK);                 /* extern */
M2C_UNK func_0210181c(M2C_UNK, s32, M2C_UNK);        /* extern */
M2C_UNK func_02101160(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
void func_0211203c(M2C_UNK, M2C_UNK);                /* extern */
void func_02107e64(void);                            /* extern */
M2C_UNK func_02112614(M2C_UNK, M2C_UNK *, M2C_UNK);  /* extern */
void func_02117970(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16); /* extern */
void func_020fe86c(s32 arg0) {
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

    func_0210ea8c(0x2b);
    h0 = func_0210e9b4(0x2b, &data_021478b4);
    h1 = func_0210e9b4(0x2b, &data_021478c4);
    h2 = func_0210e9b4(0x2b, &data_021478d4);
    h3 = func_0210e9b4(0x2b, &data_021478e4);
    h4 = func_0210e9b4(0x2b, &data_021478fc);
    func_02112f60(2, h0);
    func_02112f94(2, h1);
    func_02112f2c(2, h2);
    func_02112da0(2, h3);
    func_02112d44(2, h4);
    func_020fc90c(2, 0, 0);
    func_02101d3c();

    z5 = 0;
    z0 = 0;
    z1 = 0;
    z2 = 0;
    z3 = 0;
    z4 = 0xe;

    e = (s8 *) &data_02147838;
    for (i = 0; i < 5; i++, e += 0xc) {
        h = func_021018dc(z0, h3, h1, ((Obj *) e)->unk_00, z0);
        r = func_020fc994(2, z1, ((Obj *) e)->unk_08, z1);
        func_02101c2c(h, z2);
        func_0210181c(z3, h, z4);
        if (r != 0) {
            func_02101160(z5, h2, ((Obj *) e)->unk_00, ((Obj *) e)->unk_04, r);
        }
    }

    func_0211203c(2, 2);
    func_02107e64();
    func_02112614(2, &data_021477f8, 0);
    func_02117970(arg0 + 4, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02117970(arg0 + 0x40, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02117970(arg0 + 0x7c, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02117970(arg0 + 0xb8, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02117970(arg0 + 0xf4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}
