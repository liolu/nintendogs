#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
    u8 unk_14[0x4];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Obj;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
} Struct12;

s32 func_01ffd77c(s16);
s32 func_02022538(M2C_UNK);
void func_020c9f14(M2C_UNK, M2C_UNK);
s32 func_02023200(s32);
M2C_UNK func_020630d8(M2C_UNK, M2C_UNK);
M2C_UNK func_020630bc(M2C_UNK, M2C_UNK);
M2C_UNK func_02063a70(M2C_UNK);
void func_020cd9dc(M2C_UNK arg0, M2C_UNK arg1, s16 arg2) {
    s32 t;
    s32 u;
    s32 v;
    s32 w;
    s32 q;
    s32 s;

    t = func_01ffd77c(arg2);
    if (func_02022538(t) == 0) {
        s32 b;
        s32 a;
        s32 c;
        a                      = data_02145074;
        b                      = data_02145078;
        c                      = data_0214507c;
        u                      = func_01ffd77c(arg2);
        *(Struct12 *) arg0     = *(Struct12 *) arg1;
        ((Obj *) arg0)->unk_04 = c;
        func_020c9f14(u, arg0 + 0xC);
        v                      = func_02023200(u);
        ((Obj *) arg0)->unk_10 = (s32) (((s64) b * v + 0x800) >> 12);
        ((Obj *) arg0)->unk_18 = 0;
        ((Obj *) arg0)->unk_1c = 0x1000;
        ((Obj *) arg0)->unk_20 = 0;
        w                      = func_02023200(u);
        q                      = func_020630d8(arg0 + 0xC, arg0);
        s                      = func_02063a70(func_020630bc((s32) (((s64) a * w + 0x800) >> 12), q));
        ((Obj *) arg0)->unk_24 = (s32) (((s64) s * 0x1680000 + 0x80000) >> 20);
    } else if (func_02022538(t) == 1) {
        s32 b;
        s32 a;
        s32 c;
        a                      = data_02145068;
        b                      = data_0214506c;
        c                      = data_02145070;
        u                      = func_01ffd77c(arg2);
        *(Struct12 *) arg0     = *(Struct12 *) arg1;
        ((Obj *) arg0)->unk_04 = c;
        func_020c9f14(u, arg0 + 0xC);
        v                      = func_02023200(u);
        ((Obj *) arg0)->unk_10 = (s32) (((s64) b * v + 0x800) >> 12);
        ((Obj *) arg0)->unk_18 = 0;
        ((Obj *) arg0)->unk_1c = 0x1000;
        ((Obj *) arg0)->unk_20 = 0;
        w                      = func_02023200(u);
        q                      = func_020630d8(arg0 + 0xC, arg0);
        s                      = func_02063a70(func_020630bc((s32) (((s64) a * w + 0x800) >> 12), q));
        ((Obj *) arg0)->unk_24 = (s32) (((s64) s * 0x1680000 + 0x80000) >> 20);
    }
}
