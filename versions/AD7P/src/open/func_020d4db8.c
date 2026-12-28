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
M2C_UNK func_020d6524(void);
void func_020d6bc4(s32, s32);
s32 func_020d615c(void);
s32 func_020d616c(M2C_UNK, M2C_UNK, u16 *);
s32 func_020d629c(s32);
void func_020d60a0(s32);
M2C_UNK func_020d6fbc(void);
s32 func_020d622c(void);
s32 func_020d67d0(s32, s32);
void func_020d5014(void);
void func_020d4c0c(M2C_UNK);
void func_020d4524(M2C_UNK);
void func_020d4db8(M2C_UNK arg) {
    u16 sp[4];
    u16 t;
    u16 n;
    s32 r;

    if (func_020d6524() == 0) {
        return;
    }
    if (M2C_FIELD(data_02159bb8, void (**)(M2C_UNK), 0x18) != 0) {
        M2C_FIELD(data_02159bb8, void (**)(M2C_UNK), 0x18)(arg);
    }
    switch (((Obj *) data_02159bb8)->unk_24) {
        case 1:
            func_020d6bc4((s32) func_020d5014, (s32) &sp[0]);
            return;
        case 2:
            ((Obj *) data_02159bb8)->unk_3c = 0;
            ((Obj *) data_02159bb8)->unk_3e = 0x65;
            n                               = 1;
            r                               = func_020d615c();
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
                func_020d616c((s32) func_020d4c0c, n, &sp[2]);
                t = sp[2];
            }
        check:
            if (t == 0x16) {
                if (((Obj *) data_02159bb8)->unk_2c == 1) {
                    return;
                }
                ((Obj *) data_02159bb8)->unk_2c = 1;
                ((Obj *) data_02159bb8)->unk_28 = t;
                ((Obj *) data_02159bb8)->unk_2a = 0x1E;
                return;
            }
            if (t == 2) {
                return;
            }
            if (((Obj *) data_02159bb8)->unk_2c == 1) {
                return;
            }
            ((Obj *) data_02159bb8)->unk_2c = 1;
            ((Obj *) data_02159bb8)->unk_28 = t;
            ((Obj *) data_02159bb8)->unk_2a = 0x1E;
            return;
        case 3:
            ((Obj *) data_02159bb8)->unk_3c = func_020d629c(((Obj *) data_02159bb8)->unk_3c);
            func_020d60a0(((Obj *) data_02159bb8)->unk_3c);
            if (((Obj *) data_02159bb8)->unk_40 == 1) {
                M2C_FIELD(func_020d6fbc(), u16 *, 0x6) = func_020d622c();
            }
            if (func_020d67d0((s32) func_020d4524, (s32) &sp[1]) != 0) {
                return;
            }
            t = sp[1];
            if (((Obj *) data_02159bb8)->unk_2c == 1) {
                return;
            }
            ((Obj *) data_02159bb8)->unk_2c = 1;
            ((Obj *) data_02159bb8)->unk_28 = t;
            ((Obj *) data_02159bb8)->unk_2a = 0xA;
            return;
    }
}
