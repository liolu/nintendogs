#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u16 unk_28;
    u16 unk_2a;
    s32 unk_2c;
    u8 unk_30[0xc];
    u16 unk_3c;
    u16 unk_3e;
    s32 unk_40;
} Obj;
M2C_UNK func_020d6294(void);
void func_020d6934(s32, s32);
s32 func_020d5ecc(void);
s32 func_020d5edc(M2C_UNK, M2C_UNK, u16 *);
s32 func_020d600c(s32);
void func_020d5e10(s32);
M2C_UNK func_020d6d2c(void);
s32 func_020d5f9c(void);
s32 func_020d6540(s32, s32);
void func_020d4d84(void);
void func_020d497c(M2C_UNK);
void func_020d4294(M2C_UNK);
void func_020d4b28(M2C_UNK arg) {
    u16 sp[4];
    u16 t;
    u16 n;
    s32 r;

    if (func_020d6294() == 0) {
        return;
    }
    if (M2C_FIELD(data_02159334, void (**)(M2C_UNK), 0x18) != 0) {
        M2C_FIELD(data_02159334, void (**)(M2C_UNK), 0x18)(arg);
    }
    switch (((Obj *) data_02159334)->unk_24) {
        case 1:
            func_020d6934((s32) func_020d4d84, (s32) &sp[0]);
            return;
        case 2:
            ((Obj *) data_02159334)->unk_3c = 0;
            ((Obj *) data_02159334)->unk_3e = 0x65;
            n                               = 1;
            r                               = func_020d5ecc();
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
                func_020d5edc((s32) func_020d497c, n, &sp[2]);
                t = sp[2];
            }
        check:
            if (t == 0x16) {
                if (((Obj *) data_02159334)->unk_2c == 1) {
                    return;
                }
                ((Obj *) data_02159334)->unk_2c = 1;
                ((Obj *) data_02159334)->unk_28 = t;
                ((Obj *) data_02159334)->unk_2a = 0x1E;
                return;
            }
            if (t == 2) {
                return;
            }
            if (((Obj *) data_02159334)->unk_2c == 1) {
                return;
            }
            ((Obj *) data_02159334)->unk_2c = 1;
            ((Obj *) data_02159334)->unk_28 = t;
            ((Obj *) data_02159334)->unk_2a = 0x1E;
            return;
        case 3:
            ((Obj *) data_02159334)->unk_3c = func_020d600c(((Obj *) data_02159334)->unk_3c);
            func_020d5e10(((Obj *) data_02159334)->unk_3c);
            if (((Obj *) data_02159334)->unk_40 == 1) {
                M2C_FIELD(func_020d6d2c(), u16 *, 0x6) = func_020d5f9c();
            }
            if (func_020d6540((s32) func_020d4294, (s32) &sp[1]) != 0) {
                return;
            }
            t = sp[1];
            if (((Obj *) data_02159334)->unk_2c == 1) {
                return;
            }
            ((Obj *) data_02159334)->unk_2c = 1;
            ((Obj *) data_02159334)->unk_28 = t;
            ((Obj *) data_02159334)->unk_2a = 0xA;
            return;
    }
}
