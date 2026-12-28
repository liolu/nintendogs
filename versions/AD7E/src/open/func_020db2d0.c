#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u16 unk_08;
} Obj;
M2C_UNK func_020eba8c(M2C_UNK);                      /* extern */
s32 func_020eb9b4(M2C_UNK, M2C_UNK *);               /* extern */
M2C_UNK func_020eff04(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020eff38(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020efed0(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020efd44(M2C_UNK, s32);                 /* extern */
M2C_UNK func_020efce8(M2C_UNK, s32);                 /* extern */
void func_020d9390(s32, s32, s32);                   /* extern */
void func_020de7a0(void);                            /* extern */
M2C_UNK func_020de340(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
s32 func_020d9418(s32, s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020de690(s32, M2C_UNK);                 /* extern */
M2C_UNK func_020de280(M2C_UNK, s32, M2C_UNK);        /* extern */
M2C_UNK func_020ddbc4(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
void func_020ef030(M2C_UNK, M2C_UNK);                /* extern */
void func_020e4888(void);                            /* extern */
M2C_UNK func_020ef5e8(M2C_UNK, M2C_UNK *, M2C_UNK);  /* extern */
void func_020f4914(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16); /* extern */
void func_020db2d0(s32 arg0) {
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

    func_020eba8c(0x2b);
    h0 = func_020eb9b4(0x2b, &data_021450d4);
    h1 = func_020eb9b4(0x2b, &data_021450e4);
    h2 = func_020eb9b4(0x2b, &data_021450f4);
    h3 = func_020eb9b4(0x2b, &data_02145104);
    h4 = func_020eb9b4(0x2b, &data_0214511c);
    func_020eff04(2, h0);
    func_020eff38(2, h1);
    func_020efed0(2, h2);
    func_020efd44(2, h3);
    func_020efce8(2, h4);
    func_020d9390(2, 0, 0);
    func_020de7a0();

    z5 = 0;
    z0 = 0;
    z1 = 0;
    z2 = 0;
    z3 = 0;
    z4 = 0xe;

    e = (s8 *) &data_02145058;
    for (i = 0; i < 5; i++, e += 0xc) {
        h = func_020de340(z0, h3, h1, ((Obj *) e)->unk_00, z0);
        r = func_020d9418(2, z1, ((Obj *) e)->unk_08, z1);
        func_020de690(h, z2);
        func_020de280(z3, h, z4);
        if (r != 0) {
            func_020ddbc4(z5, h2, ((Obj *) e)->unk_00, ((Obj *) e)->unk_04, r);
        }
    }

    func_020ef030(2, 2);
    func_020e4888();
    func_020ef5e8(2, &data_02145018, 0);
    func_020f4914(arg0 + 4, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020f4914(arg0 + 0x40, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020f4914(arg0 + 0x7c, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020f4914(arg0 + 0xb8, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_020f4914(arg0 + 0xf4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}
