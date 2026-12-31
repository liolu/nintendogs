/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x2c];
    s32 unk_2c;
    u16 unk_30;
    u16 unk_32;
    s32 unk_34;
    u8 pad_38[0xc];
    u16 unk_44;
    u16 unk_46;
    u8 pad_48[0xc];
    s32 unk_54;
} Obj;

M2C_UNK func_0211d050();
void func_0211d4a4(s32, s32);
s32 func_0211cac8(void);
s32 func_0211cad8(M2C_UNK, M2C_UNK, u16 *);
s32 func_0211cf88(M2C_UNK, M2C_UNK, u16 *);
s32 func_0211d878(void);
void func_ov007_021592b8(void);
void func_ov007_02158eb0(M2C_UNK);
void func_ov007_021582d4(M2C_UNK);

void func_ov007_0215856c(void) {
    u16 sp[4];
    u16 t;
    u16 n;
    s32 r;

    if (func_0211d050() == 0) {
        return;
    }
    switch (((Obj *) data_ov007_0215bf20)->unk_2c) {
        case 1:
            func_0211d4a4((s32) func_ov007_021592b8, (s32) &sp[0]);
            return;
        case 2:
            ((Obj *) data_ov007_0215bf20)->unk_44 = 0;
            ((Obj *) data_ov007_0215bf20)->unk_46 = 0x65;
            n                                     = 1;
            r                                     = func_0211cac8();
            if (r == 0x8000) {
                t = 3;
            } else if (r == 0) {
                t = 0x15;
            } else {
                while (((1 << (n - 1)) & r) == 0) {
                    n = (u16) (n + 1);
                    if (n > 0x10) {
                        t = 0x16;
                        goto check;
                    }
                }
                func_0211cad8((s32) func_ov007_02158eb0, n, &sp[2]);
                t = sp[2];
            }
        check:
            if (t == 0x16) {
                if (((Obj *) data_ov007_0215bf20)->unk_34 == 1) {
                    return;
                }
                ((Obj *) data_ov007_0215bf20)->unk_34 = 1;
                ((Obj *) data_ov007_0215bf20)->unk_30 = t;
                ((Obj *) data_ov007_0215bf20)->unk_32 = 0x1E;
                return;
            }
            if (t == 2) {
                return;
            }
            if (((Obj *) data_ov007_0215bf20)->unk_34 == 1) {
                return;
            }
            ((Obj *) data_ov007_0215bf20)->unk_34 = 1;
            ((Obj *) data_ov007_0215bf20)->unk_30 = t;
            ((Obj *) data_ov007_0215bf20)->unk_32 = 0x1E;
            return;
        case 3:
            if (func_0211cf88((s32) func_ov007_021582d4, 0, &sp[1]) == 0) {
                return;
            }
            ((Obj *) data_ov007_0215bf20)->unk_44 = M2C_FIELD(func_0211d878(), u16 *, 0x36);
            return;
    }
}
