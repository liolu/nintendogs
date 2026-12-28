#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk2;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x24];
    u16 unk_28;
    u16 unk_2a;
    s32 unk_2c;
    u8 unk_30[0xc];
    u16 unk_3c;
    u16 unk_3e;
    s32 unk_40;
} Unk1;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 unk_04[0x4];
    u16 unk_08;
    u16 unk_0a;
} Obj;
void func_020d5e7c(s32, s32);
s32 func_020d5ecc(void);
s32 func_020d5edc(M2C_UNK, M2C_UNK, u16 *);
s32 func_020d6090(M2C_UNK, u16 *);
s32 func_020d6d38(void);
u16 func_020d5fd4(void);
void func_020d4930(void);
void func_020d497c(Obj *arg0) {
    u16 a;
    u16 b;
    u16 n;
    u16 t;
    u16 v;
    u16 w;
    s32 r;
    Unk2 *o;

    a = arg0->unk_02;
    if (a != 0) {
        b = arg0->unk_00;
        if (((Unk1 *) data_02159334)->unk_2c == 1) {
            return;
        }
        ((Unk1 *) data_02159334)->unk_2c = 1;
        ((Unk1 *) data_02159334)->unk_28 = a;
        ((Unk1 *) data_02159334)->unk_2a = b;
        return;
    }
    a = arg0->unk_0a;
    b = arg0->unk_08;
    if (((Unk1 *) data_02159334)->unk_3e > a) {
        ((Unk1 *) data_02159334)->unk_3e = a;
        ((Unk1 *) data_02159334)->unk_3c = b;
    }
    n = (u16) (b + 1);
    r = func_020d5ecc();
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
        func_020d5edc((s32) func_020d497c, n, &v);
        t = v;
    }
check:
    if (t == 0x16) {
        func_020d5e7c(((Unk1 *) data_02159334)->unk_3c, ((Unk1 *) data_02159334)->unk_00);
        if (((Unk1 *) data_02159334)->unk_40 == 1) {
            o         = (Unk2 *) func_020d6d38();
            o->unk_18 = func_020d5fd4();
        }
        func_020d6090((s32) func_020d4930, &w);
        return;
    }
    if (t == 2) {
        return;
    }
    if (((Unk1 *) data_02159334)->unk_2c == 1) {
        return;
    }
    ((Unk1 *) data_02159334)->unk_2c = 1;
    ((Unk1 *) data_02159334)->unk_28 = t;
    ((Unk1 *) data_02159334)->unk_2a = 0x1E;
}
