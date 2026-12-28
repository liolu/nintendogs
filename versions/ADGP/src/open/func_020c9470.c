#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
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

s32 func_01ffdb08(s32);
void func_020c8eb8(M2C_UNK, M2C_UNK);
s32 func_02028130(s32);
M2C_UNK func_020680a4(M2C_UNK, M2C_UNK);
M2C_UNK func_02068088(M2C_UNK, M2C_UNK);
M2C_UNK func_02068a3c(M2C_UNK);

void func_020c9470(M2C_UNK arg0, M2C_UNK arg1) {
    s32 t;
    s32 u;
    s32 v;
    s32 w;
    s32 q;
    s32 s;
    s32 x;
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    t = func_01ffdb08(arg1);
    func_020c8eb8(t, arg0 + 0xC);
    a                      = data_02142b18;
    v                      = func_02028130(t);
    ((Obj *) arg0)->unk_10 = (s32) (((s64) v * a + 0x800) >> 12);
    b                      = data_02142b20;
    w                      = func_02028130(t);
    x                      = ((Obj *) arg0)->unk_14 + (s32) (((s64) w * b + 0x800) >> 12);
    c                      = data_02142b24;
    u                      = ((Obj *) arg0)->unk_0c;
    ((Obj *) arg0)->unk_00 = u;
    ((Obj *) arg0)->unk_04 = c;
    ((Obj *) arg0)->unk_08 = x;
    ((Obj *) arg0)->unk_18 = 0;
    ((Obj *) arg0)->unk_1c = 0x1000;
    ((Obj *) arg0)->unk_20 = 0;
    d                      = data_02142b1c;
    v                      = func_02028130(t);
    q                      = func_020680a4(arg0 + 0xC, arg0);
    s                      = func_02068a3c(func_02068088((s32) (((s64) v * d + 0x800) >> 12), q));
    ((Obj *) arg0)->unk_24 = (s32) (((s64) s * 0x1680000 + 0x80000) >> 20);
}
