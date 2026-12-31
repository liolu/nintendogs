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

M2C_UNK func_0211f934();
void func_0211fd88(s32, s32);
s32 func_0211f3ac(void);
s32 func_0211f3bc(M2C_UNK, M2C_UNK, u16 *);
s32 func_0211f86c(M2C_UNK, M2C_UNK, u16 *);
s32 func_0212015c(void);
void func_ov006_02158ef4(void);
void func_ov006_02158aec(M2C_UNK);
void func_ov006_02157f14(M2C_UNK);

void func_ov006_021581ac(void) {
    u16 sp[4];
    u16 t;
    u16 n;
    s32 r;

    if (func_0211f934() == 0) {
        return;
    }
    switch (((Obj *) data_ov006_0215bb60)->unk_2c) {
        case 1:
            func_0211fd88((s32) func_ov006_02158ef4, (s32) &sp[0]);
            return;
        case 2:
            ((Obj *) data_ov006_0215bb60)->unk_44 = 0;
            ((Obj *) data_ov006_0215bb60)->unk_46 = 0x65;
            n                                     = 1;
            r                                     = func_0211f3ac();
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
                func_0211f3bc((s32) func_ov006_02158aec, n, &sp[2]);
                t = sp[2];
            }
        check:
            if (t == 0x16) {
                if (((Obj *) data_ov006_0215bb60)->unk_34 == 1) {
                    return;
                }
                ((Obj *) data_ov006_0215bb60)->unk_34 = 1;
                ((Obj *) data_ov006_0215bb60)->unk_30 = t;
                ((Obj *) data_ov006_0215bb60)->unk_32 = 0x1E;
                return;
            }
            if (t == 2) {
                return;
            }
            if (((Obj *) data_ov006_0215bb60)->unk_34 == 1) {
                return;
            }
            ((Obj *) data_ov006_0215bb60)->unk_34 = 1;
            ((Obj *) data_ov006_0215bb60)->unk_30 = t;
            ((Obj *) data_ov006_0215bb60)->unk_32 = 0x1E;
            return;
        case 3:
            if (func_0211f86c((s32) func_ov006_02157f14, 0, &sp[1]) == 0) {
                return;
            }
            ((Obj *) data_ov006_0215bb60)->unk_44 = M2C_FIELD(func_0212015c(), u16 *, 0x36);
            return;
    }
}
