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
void func_020b2a54(M2C_UNK, M2C_UNK);
s32 func_02028120(s32);
M2C_UNK func_02067cbc(M2C_UNK, M2C_UNK);
M2C_UNK func_02067ca0(M2C_UNK, M2C_UNK);
M2C_UNK func_02068654(M2C_UNK);

void func_020b300c(M2C_UNK arg0, M2C_UNK arg1) {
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
    func_020b2a54(t, arg0 + 0xC);
    a                            = data_0213ec60;
    v                            = func_02028120(t);
    ((Obj *) arg0)->unk_10 = (s32) (((s64) v * a + 0x800) >> 12);
    b                            = data_0213ec68;
    w                            = func_02028120(t);
    x                            = ((Obj *) arg0)->unk_14 + (s32) (((s64) w * b + 0x800) >> 12);
    c                            = data_0213ec6c;
    u                            = ((Obj *) arg0)->unk_0c;
    ((Obj *) arg0)->unk_00  = u;
    ((Obj *) arg0)->unk_04  = c;
    ((Obj *) arg0)->unk_08  = x;
    ((Obj *) arg0)->unk_18 = 0;
    ((Obj *) arg0)->unk_1c = 0x1000;
    ((Obj *) arg0)->unk_20 = 0;
    d                            = data_0213ec64;
    v                            = func_02028120(t);
    q                            = func_02067cbc(arg0 + 0xC, arg0);
    s                            = func_02068654(func_02067ca0((s32) (((s64) v * d + 0x800) >> 12), q));
    ((Obj *) arg0)->unk_24 = (s32) (((s64) s * 0x1680000 + 0x80000) >> 20);
}
