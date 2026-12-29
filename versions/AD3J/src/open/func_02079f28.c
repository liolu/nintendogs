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

s32 func_01ffda04(s16);
s32 func_02030da8(M2C_UNK);
void func_0207813c(M2C_UNK, M2C_UNK);
s32 func_02031a70(s32);
M2C_UNK func_02098ccc(M2C_UNK, M2C_UNK);
M2C_UNK func_02098cb0(M2C_UNK, M2C_UNK);
M2C_UNK func_02099664(M2C_UNK);
void func_02079f28(M2C_UNK arg0, M2C_UNK arg1, s16 arg2) {
    s32 t;
    s32 u;
    s32 v;
    s32 w;
    s32 q;
    s32 s;

    t = func_01ffda04(arg2);
    if (func_02030da8(t) == 0) {
        s32 b;
        s32 a;
        s32 c;
        a                      = data_0213a8d4;
        b                      = data_0213a8d8;
        c                      = data_0213a8dc;
        u                      = func_01ffda04(arg2);
        *(Struct12 *) arg0     = *(Struct12 *) arg1;
        ((Obj *) arg0)->unk_04 = c;
        func_0207813c(u, arg0 + 0xC);
        v                      = func_02031a70(u);
        ((Obj *) arg0)->unk_10 = (s32) (((s64) b * v + 0x800) >> 12);
        ((Obj *) arg0)->unk_18 = 0;
        ((Obj *) arg0)->unk_1c = 0x1000;
        ((Obj *) arg0)->unk_20 = 0;
        w                      = func_02031a70(u);
        q                      = func_02098ccc(arg0 + 0xC, arg0);
        s                      = func_02099664(func_02098cb0((s32) (((s64) a * w + 0x800) >> 12), q));
        ((Obj *) arg0)->unk_24 = (s32) (((s64) s * 0x1680000 + 0x80000) >> 20);
    } else if (func_02030da8(t) == 1) {
        s32 b;
        s32 a;
        s32 c;
        a                      = data_0213a8c8;
        b                      = data_0213a8cc;
        c                      = data_0213a8d0;
        u                      = func_01ffda04(arg2);
        *(Struct12 *) arg0     = *(Struct12 *) arg1;
        ((Obj *) arg0)->unk_04 = c;
        func_0207813c(u, arg0 + 0xC);
        v                      = func_02031a70(u);
        ((Obj *) arg0)->unk_10 = (s32) (((s64) b * v + 0x800) >> 12);
        ((Obj *) arg0)->unk_18 = 0;
        ((Obj *) arg0)->unk_1c = 0x1000;
        ((Obj *) arg0)->unk_20 = 0;
        w                      = func_02031a70(u);
        q                      = func_02098ccc(arg0 + 0xC, arg0);
        s                      = func_02099664(func_02098cb0((s32) (((s64) a * w + 0x800) >> 12), q));
        ((Obj *) arg0)->unk_24 = (s32) (((s64) s * 0x1680000 + 0x80000) >> 20);
    }
}
