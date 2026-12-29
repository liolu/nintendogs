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

s32 func_01ffda04(s32);
void func_0207813c(M2C_UNK, M2C_UNK);
s32 func_02031a70(s32);
M2C_UNK func_02098ccc(M2C_UNK, M2C_UNK);
M2C_UNK func_02098cb0(M2C_UNK, M2C_UNK);
M2C_UNK func_02099664(M2C_UNK);

void func_020786f4(M2C_UNK arg0, M2C_UNK arg1) {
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

    t = func_01ffda04(arg1);
    func_0207813c(t, arg0 + 0xC);
    a                      = data_0213a7e8;
    v                      = func_02031a70(t);
    ((Obj *) arg0)->unk_10 = (s32) (((s64) v * a + 0x800) >> 12);
    b                      = data_0213a7f0;
    w                      = func_02031a70(t);
    x                      = ((Obj *) arg0)->unk_14 + (s32) (((s64) w * b + 0x800) >> 12);
    c                      = data_0213a7f4;
    u                      = ((Obj *) arg0)->unk_0c;
    ((Obj *) arg0)->unk_00 = u;
    ((Obj *) arg0)->unk_04 = c;
    ((Obj *) arg0)->unk_08 = x;
    ((Obj *) arg0)->unk_18 = 0;
    ((Obj *) arg0)->unk_1c = 0x1000;
    ((Obj *) arg0)->unk_20 = 0;
    d                      = data_0213a7ec;
    v                      = func_02031a70(t);
    q                      = func_02098ccc(arg0 + 0xC, arg0);
    s                      = func_02099664(func_02098cb0((s32) (((s64) v * d + 0x800) >> 12), q));
    ((Obj *) arg0)->unk_24 = (s32) (((s64) s * 0x1680000 + 0x80000) >> 20);
}
