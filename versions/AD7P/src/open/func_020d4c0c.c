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
void func_020d610c(s32, s32);
s32 func_020d615c(void);
s32 func_020d616c(M2C_UNK, M2C_UNK, u16 *);
s32 func_020d6320(M2C_UNK, u16 *);
s32 func_020d6fc8(void);
u16 func_020d6264(void);
void func_020d4bc0(void);
void func_020d4c0c(Obj *arg0) {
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
        if (((Unk1 *) data_02159bb8)->unk_2c == 1) {
            return;
        }
        ((Unk1 *) data_02159bb8)->unk_2c = 1;
        ((Unk1 *) data_02159bb8)->unk_28 = a;
        ((Unk1 *) data_02159bb8)->unk_2a = b;
        return;
    }
    a = arg0->unk_0a;
    b = arg0->unk_08;
    if (((Unk1 *) data_02159bb8)->unk_3e > a) {
        ((Unk1 *) data_02159bb8)->unk_3e = a;
        ((Unk1 *) data_02159bb8)->unk_3c = b;
    }
    n = (u16) (b + 1);
    r = func_020d615c();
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
        func_020d616c((s32) func_020d4c0c, n, &v);
        t = v;
    }
check:
    if (t == 0x16) {
        func_020d610c(((Unk1 *) data_02159bb8)->unk_3c, ((Unk1 *) data_02159bb8)->unk_00);
        if (((Unk1 *) data_02159bb8)->unk_40 == 1) {
            o         = (Unk2 *) func_020d6fc8();
            o->unk_18 = func_020d6264();
        }
        func_020d6320((s32) func_020d4bc0, &w);
        return;
    }
    if (t == 2) {
        return;
    }
    if (((Unk1 *) data_02159bb8)->unk_2c == 1) {
        return;
    }
    ((Unk1 *) data_02159bb8)->unk_2c = 1;
    ((Unk1 *) data_02159bb8)->unk_28 = t;
    ((Unk1 *) data_02159bb8)->unk_2a = 0x1E;
}
