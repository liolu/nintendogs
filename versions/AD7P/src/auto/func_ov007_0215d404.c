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

s32 func_02064a9c(M2C_UNK *);
M2C_UNK func_020d60a0(u16);
s32 func_020d615c();
M2C_UNK func_020d616c(M2C_UNK *, u16, u16 *);
s16 func_020d622c();
u16 func_020d629c(u16);
s32 func_020d67d0(M2C_UNK *, u16 *);
M2C_UNK func_020d6bc4(M2C_UNK *, M2C_UNK *);
s32 func_020d6be8();
u8 *func_020d6fbc();
extern M2C_UNK func_ov007_0215c858;
extern M2C_UNK func_ov007_0215cfcc;
extern M2C_UNK func_ov007_0215d3d0;
extern M2C_UNK func_ov007_0215d3d4;

void func_ov007_0215d404(void) {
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

    if (func_020d6be8() == 0) {
        return;
    }
    switch (((Obj *) data_ov007_02160d60)->unk_2c) {
        case 1:
            func_020d6bc4(&func_ov007_0215d3d4, (M2C_UNK *) &sp0);
            return;
        case 2:
            h = func_02064a9c(&func_ov007_0215d3d0);
            if (h != 0) {
                hs = h;
                if (((Obj *) data_ov007_02160d60)->unk_34 != 1) {
                    ((Obj *) data_ov007_02160d60)->unk_34 = 1;
                    ((Obj *) data_ov007_02160d60)->unk_30 = hs;
                    ((Obj *) data_ov007_02160d60)->unk_32 = 0x80;
                }
                r = 0;
            } else {
                r = 1;
            }
            if (r == 0) {
                return;
            }
            ((Obj *) data_ov007_02160d60)->unk_44 = 0;
            v4                                    = 1;
            ((Obj *) data_ov007_02160d60)->unk_46 = 0x65;
            t                                     = func_020d615c();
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
                func_020d616c(&func_ov007_0215cfcc, v4, &sp4);
                v3 = sp4;
            }
            if (v3 == 0x16) {
                if (((Obj *) data_ov007_02160d60)->unk_34 == 1) {
                    return;
                }
                ((Obj *) data_ov007_02160d60)->unk_34 = 1;
                ((Obj *) data_ov007_02160d60)->unk_30 = v3;
                ((Obj *) data_ov007_02160d60)->unk_32 = 0x1E;
                return;
            }
            if (v3 == 2) {
                return;
            }
            if (((Obj *) data_ov007_02160d60)->unk_34 == 1) {
                return;
            }
            ((Obj *) data_ov007_02160d60)->unk_34 = 1;
            ((Obj *) data_ov007_02160d60)->unk_30 = v3;
            ((Obj *) data_ov007_02160d60)->unk_32 = 0x1E;
            return;
        case 3:
            h = func_02064a9c(&func_ov007_0215d3d0);
            if (h != 0) {
                hs = h;
                if (((Obj *) data_ov007_02160d60)->unk_34 != 1) {
                    ((Obj *) data_ov007_02160d60)->unk_34 = 1;
                    ((Obj *) data_ov007_02160d60)->unk_30 = hs;
                    ((Obj *) data_ov007_02160d60)->unk_32 = 0x80;
                }
                r = 0;
            } else {
                r = 1;
            }
            if (r == 0) {
                return;
            }
            ((Obj *) data_ov007_02160d60)->unk_44 = func_020d629c(((Obj *) data_ov007_02160d60)->unk_44);
            func_020d60a0(((Obj *) data_ov007_02160d60)->unk_44);
            if (((Obj *) data_ov007_02160d60)->unk_48 == 1) {
                r4         = (Unk1 *) func_020d6fbc();
                r4->unk_06 = func_020d622c();
            }
            if (func_020d67d0(&func_ov007_0215c858, &sp2) != 0) {
                return;
            }
            v3 = sp2;
            if (((Obj *) data_ov007_02160d60)->unk_34 == 1) {
                return;
            }
            ((Obj *) data_ov007_02160d60)->unk_34 = 1;
            ((Obj *) data_ov007_02160d60)->unk_30 = v3;
            ((Obj *) data_ov007_02160d60)->unk_32 = 0xA;
            return;
    }
}
