/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
    u16 unk_30;
    s16 unk_32;
    s32 unk_34;
    u8 unk_38[0xc];
    u16 unk_44;
    s16 unk_46;
    s32 unk_48;
} Obj;

s32 func_02064490(M2C_UNK *);
M2C_UNK func_0211ca0c(u16);
s32 func_0211cac8();
M2C_UNK func_0211cad8(M2C_UNK *, u16, u16 *);
s16 func_0211cb98();
u16 func_0211cc08(u16);
s32 func_0211d0e4(M2C_UNK *, u16 *);
M2C_UNK func_0211d4a4(M2C_UNK *, M2C_UNK *);
s32 func_0211d4c8();
u8 *func_0211d884();
extern M2C_UNK func_ov007_0215873c;
extern M2C_UNK func_ov007_02158eb0;
extern M2C_UNK func_ov007_021592b4;
extern M2C_UNK func_ov007_021592b8;

void func_ov007_021592e8(void) {
    u16 sp0;
    u16 sp2;
    u16 sp4;
    s32 t;
    s32 r;
    s32 h;
    u16 hs;
    u16 v3;
    u16 v4;
    Unk1 *r4;

    if (func_0211d4c8() == 0) {
        return;
    }
    switch (((Obj *) data_ov007_0215bf20)->unk_2c) {
        case 1:
            func_0211d4a4(&func_ov007_021592b8, (M2C_UNK *) &sp0);
            return;
        case 2:
            h = func_02064490(&func_ov007_021592b4);
            if (h != 0) {
                hs = h;
                if (((Obj *) data_ov007_0215bf20)->unk_34 != 1) {
                    ((Obj *) data_ov007_0215bf20)->unk_34 = 1;
                    ((Obj *) data_ov007_0215bf20)->unk_30 = hs;
                    ((Obj *) data_ov007_0215bf20)->unk_32 = 0x80;
                }
                r = 0;
            } else {
                r = 1;
            }
            if (r == 0) {
                return;
            }
            ((Obj *) data_ov007_0215bf20)->unk_44 = 0;
            v4                                    = 1;
            ((Obj *) data_ov007_0215bf20)->unk_46 = 0x65;
            t                                     = func_0211cac8();
            if (t == 0x8000) {
                v3 = 3;
            } else if (t == 0) {
                v3 = 0x15;
            } else if (!(t & 1)) {
            loop:
                v4 += 1;
                if (v4 > 0x10) {
                    v3 = 0x16;
                } else {
                    if ((1 << (v4 - 1)) & t) {
                        goto blk;
                    }
                    goto loop;
                }
            } else {
            blk:
                func_0211cad8(&func_ov007_02158eb0, v4, &sp4);
                v3 = sp4;
            }
            if (v3 == 0x16) {
                if (((Obj *) data_ov007_0215bf20)->unk_34 == 1) {
                    return;
                }
                ((Obj *) data_ov007_0215bf20)->unk_34 = 1;
                ((Obj *) data_ov007_0215bf20)->unk_30 = v3;
                ((Obj *) data_ov007_0215bf20)->unk_32 = 0x1E;
                return;
            }
            if (v3 == 2) {
                return;
            }
            if (((Obj *) data_ov007_0215bf20)->unk_34 == 1) {
                return;
            }
            ((Obj *) data_ov007_0215bf20)->unk_34 = 1;
            ((Obj *) data_ov007_0215bf20)->unk_30 = v3;
            ((Obj *) data_ov007_0215bf20)->unk_32 = 0x1E;
            return;
        case 3:
            h = func_02064490(&func_ov007_021592b4);
            if (h != 0) {
                hs = h;
                if (((Obj *) data_ov007_0215bf20)->unk_34 != 1) {
                    ((Obj *) data_ov007_0215bf20)->unk_34 = 1;
                    ((Obj *) data_ov007_0215bf20)->unk_30 = hs;
                    ((Obj *) data_ov007_0215bf20)->unk_32 = 0x80;
                }
                r = 0;
            } else {
                r = 1;
            }
            if (r == 0) {
                return;
            }
            ((Obj *) data_ov007_0215bf20)->unk_44 = func_0211cc08(((Obj *) data_ov007_0215bf20)->unk_44);
            func_0211ca0c(((Obj *) data_ov007_0215bf20)->unk_44);
            if (((Obj *) data_ov007_0215bf20)->unk_48 == 1) {
                r4         = (Unk1 *) func_0211d884();
                r4->unk_06 = func_0211cb98();
            }
            if (func_0211d0e4(&func_ov007_0215873c, &sp2) != 0) {
                return;
            }
            v3 = sp2;
            if (((Obj *) data_ov007_0215bf20)->unk_34 == 1) {
                return;
            }
            ((Obj *) data_ov007_0215bf20)->unk_34 = 1;
            ((Obj *) data_ov007_0215bf20)->unk_30 = v3;
            ((Obj *) data_ov007_0215bf20)->unk_32 = 0xA;
            return;
    }
}
