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
extern s32 func_01ffda04(s32 arg0);
extern s32 func_02031a70(s32 arg0);
extern void func_02030fa8(M2C_UNK arg0, M2C_UNK arg1);
extern s32 func_02098cb0(M2C_UNK arg0, M2C_UNK arg1);
extern s32 func_02099664(M2C_UNK arg0);
void func_020788ac(Obj *arg0, M2C_UNK arg1) {
    s32 h;
    s32 v;
    s32 w;
    s32 t1;
    s32 t2;
    s32 a;
    s32 b;
    s32 c;

    h            = func_01ffda04(arg1);
    a            = data_0213a824;
    v            = func_02031a70(h);
    t1           = data_0213a828 + (s32) (((s64) v * a + 0x800) >> 12);
    b            = data_0213a82c;
    v            = func_02031a70(h);
    t2           = data_0213a830 + (s32) (((s64) v * b + 0x800) >> 12);
    c            = data_0214b6c0;
    arg0->unk_00 = c;
    arg0->unk_04 = t2;
    arg0->unk_08 = t1;
    func_02030fa8(h, (M2C_UNK) arg0 + 0xC);
    arg0->unk_0c = (s32) (((s64) arg0->unk_0c * data_0213a820 + 0x800) >> 12);
    a            = data_0213a818;
    v            = func_02031a70(h);
    arg0->unk_10 = data_0213a81c + (s32) (((s64) v * a + 0x800) >> 12);
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1c = 0x1000;
    arg0->unk_20 = 0;
    a            = data_0213a824;
    v            = func_02031a70(h);
    b            = data_0213a810;
    w            = func_02031a70(h);
    t1           = data_0213a828 + (s32) (((s64) v * a + 0x800) >> 12);
    t2           = data_0213a814 + (s32) (((s64) w * b + 0x800) >> 12);
    c            = func_02099664(func_02098cb0(t2, t1));
    arg0->unk_24 = (s32) (((s64) c * 0x1680000 + 0x80000) >> 20);
}
