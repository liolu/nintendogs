#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u16 unk_08;
} Obj;
M2C_UNK func_02111298(M2C_UNK);                      /* extern */
s32 func_021111c0(M2C_UNK, M2C_UNK *);               /* extern */
M2C_UNK func_021155b4(M2C_UNK, s32);                 /* extern */
M2C_UNK func_021155e8(M2C_UNK, s32);                 /* extern */
M2C_UNK func_02115580(M2C_UNK, s32);                 /* extern */
M2C_UNK func_021153f4(M2C_UNK, s32);                 /* extern */
M2C_UNK func_02115398(M2C_UNK, s32);                 /* extern */
void func_020fd928(s32, s32, s32);                   /* extern */
void func_02102b20(void);                            /* extern */
M2C_UNK func_021026c0(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
s32 func_020fd9b0(s32, s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02102a10(s32, M2C_UNK);                 /* extern */
M2C_UNK func_02102600(M2C_UNK, s32, M2C_UNK);        /* extern */
M2C_UNK func_02101f44(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
void func_021146e0(M2C_UNK, M2C_UNK);                /* extern */
void func_02108b44(void);                            /* extern */
M2C_UNK func_02114c98(M2C_UNK, M2C_UNK *, M2C_UNK);  /* extern */
void func_02119fa4(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16); /* extern */
void func_020ff858(s32 arg0) {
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

    func_02111298(0x2b);
    h0 = func_021111c0(0x2b, &data_02149be4);
    h1 = func_021111c0(0x2b, &data_02149bf4);
    h2 = func_021111c0(0x2b, &data_02149c04);
    h3 = func_021111c0(0x2b, &data_02149c14);
    h4 = func_021111c0(0x2b, &data_02149c2c);
    func_021155b4(2, h0);
    func_021155e8(2, h1);
    func_02115580(2, h2);
    func_021153f4(2, h3);
    func_02115398(2, h4);
    func_020fd928(2, 0, 0);
    func_02102b20();

    z5 = 0;
    z0 = 0;
    z1 = 0;
    z2 = 0;
    z3 = 0;
    z4 = 0xe;

    e = (s8 *) &data_02149b68;
    for (i = 0; i < 5; i++, e += 0xc) {
        h = func_021026c0(z0, h3, h1, ((Obj *) e)->unk_00, z0);
        r = func_020fd9b0(2, z1, ((Obj *) e)->unk_08, z1);
        func_02102a10(h, z2);
        func_02102600(z3, h, z4);
        if (r != 0) {
            func_02101f44(z5, h2, ((Obj *) e)->unk_00, ((Obj *) e)->unk_04, r);
        }
    }

    func_021146e0(2, 2);
    func_02108b44();
    func_02114c98(2, &data_02149b28, 0);
    func_02119fa4(arg0 + 4, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02119fa4(arg0 + 0x40, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02119fa4(arg0 + 0x7c, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02119fa4(arg0 + 0xb8, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02119fa4(arg0 + 0xf4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}
