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
    u8 unk_40[0x14];
    s32 unk_54;
} Obj;

M2C_UNK func_020d648c();
void func_020d6934(s32, s32);
s32 func_020d5ecc(void);
s32 func_020d5edc(M2C_UNK, M2C_UNK, u16 *);
s32 func_020d63c4(M2C_UNK, M2C_UNK, u16 *);
s32 func_020d6d20(void);
void func_020d4d84(void);
void func_020d497c(M2C_UNK);
void func_020d3e20(M2C_UNK);

void func_020d40b8(void) {
    u16 sp[4];
    u16 t;
    u16 n;
    s32 r;

    if (func_020d648c() == 0) {
        return;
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
            if (func_020d63c4((s32) func_020d3e20,
                              (((Obj *) data_02159334)->unk_54 == 1) ? (s32) ((s8 *) data_02159334 + 0x58) : 0, &sp[1]) == 0) {
                return;
            }
            ((Obj *) data_02159334)->unk_3c = M2C_FIELD(func_020d6d20(), u16 *, 0x36);
            return;
    }
}
