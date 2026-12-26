#include "m2c.h"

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
extern void *data_02155660;
void func_020bfa14(s32, s32);
s32 func_020bfa64(void);
s32 func_020bfa74(M2C_UNK, M2C_UNK, u16 *);
s32 func_020bfc20(M2C_UNK, u16 *);
s32 func_020c0834(void);
u16 func_020bfb6c(void);
void func_020be4cc(void);
void func_020be518(Obj *arg0) {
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
        if (((Unk1 *) data_02155660)->unk_2c == 1) {
            return;
        }
        ((Unk1 *) data_02155660)->unk_2c = 1;
        ((Unk1 *) data_02155660)->unk_28 = a;
        ((Unk1 *) data_02155660)->unk_2a = b;
        return;
    }
    a = arg0->unk_0a;
    b = arg0->unk_08;
    if (((Unk1 *) data_02155660)->unk_3e > a) {
        ((Unk1 *) data_02155660)->unk_3e = a;
        ((Unk1 *) data_02155660)->unk_3c = b;
    }
    n = (u16) (b + 1);
    r = func_020bfa64();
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
        func_020bfa74((s32) func_020be518, n, &v);
        t = v;
    }
check:
    if (t == 0x16) {
        func_020bfa14(((Unk1 *) data_02155660)->unk_3c, ((Unk1 *) data_02155660)->unk_00);
        if (((Unk1 *) data_02155660)->unk_40 == 1) {
            o                         = (Unk2 *) func_020c0834();
            o->unk_18 = func_020bfb6c();
        }
        func_020bfc20((s32) func_020be4cc, &w);
        return;
    }
    if (t == 2) {
        return;
    }
    if (((Unk1 *) data_02155660)->unk_2c == 1) {
        return;
    }
    ((Unk1 *) data_02155660)->unk_2c = 1;
    ((Unk1 *) data_02155660)->unk_28 = t;
    ((Unk1 *) data_02155660)->unk_2a = 0x1E;
}
