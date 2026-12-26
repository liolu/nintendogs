/* compiler: 1.2/sp2p3 */
#include "m2c.h"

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

M2C_UNK func_020bf9a8(u16);
s32 func_020bfa64();
M2C_UNK func_020bfa74(M2C_UNK *, u16, u16 *);
s16 func_020bfb34();
u16 func_020bfba4(u16);
s32 func_020bfe18();
s32 func_020c0088(M2C_UNK *, u16 *);
M2C_UNK func_020c0448(M2C_UNK *, M2C_UNK *);
u8 *func_020c0828();
extern u8 *data_ov007_0215e7e0;
extern M2C_UNK func_ov007_0215a9cc;
extern M2C_UNK func_ov007_0215b140;
extern M2C_UNK func_ov007_0215b548;

void func_ov007_0215b2ec(void *arg0) {
    u16 sp0;
    u16 sp2;
    u16 sp4;
    void (*cb)(void *);
    s32 t;
    u16 v3;
    u16 v4;
    Unk1 *r4;

    if (func_020bfe18() == 0) {
        return;
    }
    cb = *(void (**)(void *))(data_ov007_0215e7e0 + 0x18);
    if (cb != NULL) {
        cb(arg0);
    }
    switch (((Obj *) data_ov007_0215e7e0)->unk_2c) {
        case 1:
            func_020c0448(&func_ov007_0215b548, (M2C_UNK *) &sp0);
            return;
        case 2:
            ((Obj *) data_ov007_0215e7e0)->unk_44 = 0;
            ((Obj *) data_ov007_0215e7e0)->unk_46 = 0x65;
            v4                                    = 1;
            t                                     = func_020bfa64();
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
                func_020bfa74(&func_ov007_0215b140, v4, &sp4);
                v3 = sp4;
            }
            if (v3 == 0x16) {
                if (((Obj *) data_ov007_0215e7e0)->unk_34 == 1) {
                    return;
                }
                ((Obj *) data_ov007_0215e7e0)->unk_34 = 1;
                ((Obj *) data_ov007_0215e7e0)->unk_30 = v3;
                ((Obj *) data_ov007_0215e7e0)->unk_32 = 0x1E;
                return;
            }
            if (v3 == 2) {
                return;
            }
            if (((Obj *) data_ov007_0215e7e0)->unk_34 == 1) {
                return;
            }
            ((Obj *) data_ov007_0215e7e0)->unk_34 = 1;
            ((Obj *) data_ov007_0215e7e0)->unk_30 = v3;
            ((Obj *) data_ov007_0215e7e0)->unk_32 = 0x1E;
            return;
        case 3:
            ((Obj *) data_ov007_0215e7e0)->unk_44 = func_020bfba4(((Obj *) data_ov007_0215e7e0)->unk_44);
            func_020bf9a8(((Obj *) data_ov007_0215e7e0)->unk_44);
            if (((Obj *) data_ov007_0215e7e0)->unk_48 == 1) {
                r4                = (Unk1 *) func_020c0828();
                r4->unk_06 = func_020bfb34();
            }
            if (func_020c0088(&func_ov007_0215a9cc, &sp2) != 0) {
                return;
            }
            v3 = sp2;
            if (((Obj *) data_ov007_0215e7e0)->unk_34 == 1) {
                return;
            }
            ((Obj *) data_ov007_0215e7e0)->unk_34 = 1;
            ((Obj *) data_ov007_0215e7e0)->unk_30 = v3;
            ((Obj *) data_ov007_0215e7e0)->unk_32 = 0xA;
            return;
    }
}
